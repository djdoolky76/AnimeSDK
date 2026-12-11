#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/Timed/TimedBehaviorBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR_APPLYTIMEDEFFECT_OFFSET UNITYSDK_OFFSET(0xAB4FE40)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR_ONRESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xAB4FA20)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xAB4FB80)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAB4FAF0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xAB4FAD0)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int TimedSwingBehavior_TypeDefinitionIndex = 4250;

	class TimedSwingBehavior : public ::Febucci::UI::Effects::Timed::TimedBehaviorBase
	{
	public:
		::System::Single baseAmplitude; // 0x58
		::System::Single baseFrequency; // 0x5C
		::System::Single baseWaveSize; // 0x60
		::System::Single amplitude; // 0x64
		::System::Single frequency; // 0x68
		::System::Single waveSize; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR_ONRESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void __iFixBaseProxy_OnSetModifier(::Febucci::UI::ModifierInfo BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnSetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR_ONSETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ApplyTimedEffect(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSWINGBEHAVIOR_APPLYTIMEDEFFECT_OFFSET))(this, E145F5940744E463, A8C06055CE674334, FA66E9B34EE3D92E);
		}
	};
}
