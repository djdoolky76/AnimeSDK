#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AnimationScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD9982E0)
#define FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD9982F0)
#define FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD98CCB0)
#define FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD98CB70)
#define FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98CC50)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int AppearanceScriptableBase_TypeDefinitionIndex = 60151;

	class AppearanceScriptableBase : public ::Febucci::UI::Effects::AnimationScriptableBase
	{
	public:
		::System::Single baseDuration; // 0x28
		::System::Single duration; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean CanApplyEffectTo(::Febucci::UI::Core::CharacterData E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_CANAPPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_APPEARANCESCRIPTABLEBASE_GETMAXDURATION_OFFSET))(this);
		}
	};
}
