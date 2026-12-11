#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/Timed/TimedBehaviorBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_APPLYTIMEDEFFECT_OFFSET UNITYSDK_OFFSET(0xA00C990)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xA00C330)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_ONRESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xA00C590)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xA00C640)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA00C900)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR___IFIXBASEPROXY_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xA00C580)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xA00C560)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int TimedWiggleBehavior_TypeDefinitionIndex = 23669;

	class TimedWiggleBehavior : public ::Febucci::UI::Effects::Timed::TimedBehaviorBase
	{
	public:
		// static const ::System::Int32 maxDirections = 0x17; // 0x0
		::System::Single baseAmplitude; // 0x58
		::System::Single baseFrequency; // 0x5C
		::System::Single baseWaveSize; // 0x60
		::System::Single amplitude; // 0x64
		::System::Single frequency; // 0x68
		::System::Single waveSize; // 0x6C
		::Il2CppArray<::UnityEngine::Vector3>* directions; // 0x70
		::Il2CppArray<::UnityEngine::Vector3>* cachedRandoms; // 0x78
		::System::Int32 indexCache; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnSetModifier(::Febucci::UI::ModifierInfo BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR___IFIXBASEPROXY_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void OnResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_ONRESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void OnSetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_ONSETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ApplyTimedEffect(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDWIGGLEBEHAVIOR_APPLYTIMEDEFFECT_OFFSET))(this, E145F5940744E463, A8C06055CE674334, FA66E9B34EE3D92E);
		}
	};
}
