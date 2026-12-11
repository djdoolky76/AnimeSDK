#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableBase.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD993E50)
#define FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9944E0)
#define FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD994390)
#define FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD993E10)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int RainbowBehavior_TypeDefinitionIndex = 60118;

	class RainbowBehavior : public ::Febucci::UI::Effects::BehaviorScriptableBase
	{
	public:
		::System::Single baseFrequency; // 0x28
		::System::Single baseWaveSize; // 0x2C
		::System::Single frequency; // 0x30
		::System::Single waveSize; // 0x34
		::UnityEngine::Color32 temp; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RAINBOWBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
