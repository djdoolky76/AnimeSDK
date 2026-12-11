#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AnimationScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD98C4D0)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD98C650)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD98C440)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD98C5A0)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD98C190)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD98C700)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD98C660)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_VALIDATEARRAY_OFFSET UNITYSDK_OFFSET(0xD98C1A0)
#define FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD98C3B0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int CompositeAnimation_TypeDefinitionIndex = 60073;

	class CompositeAnimation : public ::Febucci::UI::Effects::AnimationScriptableBase
	{
	public:
		::Il2CppArray<::Febucci::UI::Effects::AnimationScriptableBase*>* animations; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_ONVALIDATE_OFFSET))(this);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_GETMAXDURATION_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_ONINITIALIZE_OFFSET))(this);
		}

		::System::Boolean CanApplyEffectTo(::Febucci::UI::Core::CharacterData E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_CANAPPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ValidateArray()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_VALIDATEARRAY_OFFSET))(this);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEANIMATION_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
