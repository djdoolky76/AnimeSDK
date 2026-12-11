#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/MeshData.h"
#include "unitysdk/Febucci/UI/Effects/AnimationScriptableBase.h"
#include "unitysdk/Febucci/UI/Effects/TimeMode.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }
namespace Febucci::UI::Effects { class EmissionCurve; }

#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD99DA30)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD99D960)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD99D560)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD99D970)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD99D610)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD99D5A0)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD99D8D0)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_VALIDATEARRAY_OFFSET UNITYSDK_OFFSET(0xD99D620)
#define FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD99D830)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int CompositeWithEmission_TypeDefinitionIndex = 60173;

	class CompositeWithEmission : public ::Febucci::UI::Effects::AnimationScriptableBase
	{
	public:
		::Febucci::UI::Effects::TimeMode timeMode; // 0x28
		::System::Byte _padding0[0x4];
		::Febucci::UI::Effects::EmissionCurve* emissionCurve; // 0x40
		::Il2CppArray<::Febucci::UI::Effects::AnimationScriptableBase*>* animations; // 0x48
		::Febucci::UI::Core::MeshData prev; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION__CTOR_OFFSET))(this);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_GETMAXDURATION_OFFSET))(this);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_ONVALIDATE_OFFSET))(this);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Boolean CanApplyEffectTo(::Febucci::UI::Core::CharacterData E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_CANAPPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void ValidateArray()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_VALIDATEARRAY_OFFSET))(this);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COMPOSITEWITHEMISSION_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
