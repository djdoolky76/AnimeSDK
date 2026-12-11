#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableBase.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD99CBC0)
#define FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD99CBA0)
#define FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD99CA40)
#define FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_SETTIMETOSHOW_OFFSET UNITYSDK_OFFSET(0xD99C9E0)
#define FEBUCCI_UI_EFFECTS_FADEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD99CA00)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int FadeBehavior_TypeDefinitionIndex = 60169;

	class FadeBehavior : public ::Febucci::UI::Effects::BehaviorScriptableBase
	{
	public:
		::UnityEngine::Color32 temp; // 0x28
		::System::Single baseSpeed; // 0x2C
		::System::Single baseDelay; // 0x30
		::System::Single delay; // 0x34
		::System::Single timeToShow; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void SetTimeToShow(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_SETTIMETOSHOW_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
