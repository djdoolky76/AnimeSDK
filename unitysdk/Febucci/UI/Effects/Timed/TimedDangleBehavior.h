#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/Timed/TimedBehaviorBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR_APPLYTIMEDEFFECT_OFFSET UNITYSDK_OFFSET(0xCA5EAC0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR_ONRESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xCA5F040)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xCA5ED60)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCA5ECD0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xCA5F020)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int TimedDangleBehavior_TypeDefinitionIndex = 1506;

	class TimedDangleBehavior : public ::Febucci::UI::Effects::Timed::TimedBehaviorBase
	{
	public:
		::System::Single baseAmplitude; // 0x58
		::System::Single baseFrequency; // 0x5C
		::System::Single baseWaveSize; // 0x60
		::System::Boolean anchorBottom; // 0x64
		::System::Byte _padding0[0x3];
		::System::Single amplitude; // 0x68
		::System::Single frequency; // 0x6C
		::System::Single waveSize; // 0x70
		::System::Single sin; // 0x74
		::System::Int32 targetIndex1; // 0x78
		::System::Int32 targetIndex2; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyTimedEffect(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR_APPLYTIMEDEFFECT_OFFSET))(this, E145F5940744E463, A8C06055CE674334, FA66E9B34EE3D92E);
		}

		::System::Void OnSetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR_ONSETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void __iFixBaseProxy_OnSetModifier(::Febucci::UI::ModifierInfo BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDDANGLEBEHAVIOR_ONRESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
