#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define SIMULATIONFLOATSETTING_CLONE_OFFSET UNITYSDK_OFFSET(0x9D44C30)
#define SIMULATIONFLOATSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x9D44D40)

inline static constexpr unsigned int SimulationFloatSetting_TypeDefinitionIndex = 22873;

class SimulationFloatSetting : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 id; // 0x20
	::System::Single delayTimer; // 0x24
	::System::Single delayDuration; // 0x28
	::System::Single delayDurationMin; // 0x2C
	::System::Single delayDurationMax; // 0x30
	::System::Single upTimer; // 0x34
	::System::Single upDuration; // 0x38
	::System::Single upDidtance; // 0x3C
	::UnityEngine::AnimationCurve* upCurve; // 0x40
	::System::Single holdBlend; // 0x48
	::System::Single holdRotateBlend; // 0x4C
	::System::Single holdTimer; // 0x50
	::System::Single holdDuration; // 0x54
	::System::Single downTimer; // 0x58
	::System::Single downDuration; // 0x5C
	::System::Single downDurationMin; // 0x60
	::System::Single downDurationMax; // 0x64
	::UnityEngine::AnimationCurve* downCurve; // 0x68
	::System::Single finishTimer; // 0x70
	::System::Single finishDuration; // 0x74
	::System::Single vibrateSpeed; // 0x78
	::System::Single stiffness; // 0x7C
	::System::Single damping; // 0x80
	::System::Single rotate; // 0x84
	::UnityEngine::Vector3 avoidVector; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATSETTING__CTOR_OFFSET))(this);
	}

	::SimulationFloatSetting* Clone()
	{
		return ((::SimulationFloatSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATSETTING_CLONE_OFFSET))(this);
	}
};
