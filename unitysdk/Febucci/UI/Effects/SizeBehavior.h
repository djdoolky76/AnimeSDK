#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD995920)
#define FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9956A0)
#define FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD995710)
#define FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD9956C0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int SizeBehavior_TypeDefinitionIndex = 60130;

	class SizeBehavior : public ::Febucci::UI::Effects::BehaviorScriptableBase
	{
	public:
		::System::Single baseAmplitude; // 0x28
		::System::Single baseFrequency; // 0x2C
		::System::Single baseWaveSize; // 0x30
		::System::Single amplitude; // 0x34
		::System::Single frequency; // 0x38
		::System::Single waveSize; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SIZEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
