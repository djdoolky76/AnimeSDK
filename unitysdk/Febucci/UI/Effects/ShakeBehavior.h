#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD98E1B0)
#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_CLAMPVALUES_OFFSET UNITYSDK_OFFSET(0xD98E0E0)
#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD98E190)
#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD98E110)
#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD98E140)
#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD98E4B0)
#define FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD98E460)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int ShakeBehavior_TypeDefinitionIndex = 60086;

	class ShakeBehavior : public ::Febucci::UI::Effects::BehaviorScriptableBase
	{
	public:
		::System::Single baseAmplitude; // 0x28
		::System::Single baseDelay; // 0x2C
		::System::Single baseWaveSize; // 0x30
		::System::Single amplitude; // 0x34
		::System::Single delay; // 0x38
		::System::Single waveSize; // 0x3C
		::System::Int32 randIndex; // 0x40
		::System::Single timePassed; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ClampValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_CLAMPVALUES_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_ONVALIDATE_OFFSET))(this);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SHAKEBEHAVIOR_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}
	};
}
