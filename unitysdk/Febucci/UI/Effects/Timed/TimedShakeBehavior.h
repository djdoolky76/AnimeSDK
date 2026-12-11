#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/Timed/TimedBehaviorBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_APPLYTIMEDEFFECT_OFFSET UNITYSDK_OFFSET(0xC973ED0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_CLAMPVALUES_OFFSET UNITYSDK_OFFSET(0xC973900)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xC973D80)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_ONRESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xC973760)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xC9739F0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC973E40)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR___IFIXBASEPROXY_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xC9741D0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xC9739D0)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int TimedShakeBehavior_TypeDefinitionIndex = 15033;

	class TimedShakeBehavior : public ::Febucci::UI::Effects::Timed::TimedBehaviorBase
	{
	public:
		::System::Single baseAmplitude; // 0x58
		::System::Single baseDelay; // 0x5C
		::System::Single baseWaveSize; // 0x60
		::System::Single amplitude; // 0x64
		::System::Single delay; // 0x68
		::System::Single waveSize; // 0x6C
		::System::Int32 randIndex; // 0x70
		::System::Single timePassed; // 0x74
		::Il2CppArray<::UnityEngine::Vector3>* cachedRandoms; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_ONRESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void __iFixBaseProxy_OnSetModifier(::Febucci::UI::ModifierInfo BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnSetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_ONSETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void ClampValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_CLAMPVALUES_OFFSET))(this);
		}

		::System::Void ApplyTimedEffect(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR_APPLYTIMEDEFFECT_OFFSET))(this, E145F5940744E463, A8C06055CE674334, FA66E9B34EE3D92E);
		}

		::System::Void __iFixBaseProxy_OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDSHAKEBEHAVIOR___IFIXBASEPROXY_ONINITIALIZE_OFFSET))(this);
		}
	};
}
