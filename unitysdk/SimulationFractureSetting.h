#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class AnimationCurve; }

#define SIMULATIONFRACTURESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xB094A50)

inline static constexpr unsigned int SimulationFractureSetting_TypeDefinitionIndex = 6121;

class SimulationFractureSetting : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single phaseOneAngle; // 0x20
	::System::Single phaseTwoAngle; // 0x24
	::System::Single phaseDuration; // 0x28
	::System::Single drag; // 0x2C
	::System::Single angularDrag; // 0x30
	::System::Single force; // 0x34
	::System::Single torque; // 0x38
	::System::Single scaleDuration; // 0x3C
	::UnityEngine::AnimationCurve* scaleCurve; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURESETTING__CTOR_OFFSET))(this);
	}
};
