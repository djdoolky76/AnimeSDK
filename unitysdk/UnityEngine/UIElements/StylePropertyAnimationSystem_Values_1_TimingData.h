#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_Values_1_TimingData_TypeDefinitionIndex = 49015;

	template <typename T>
	struct alignas(8) StylePropertyAnimationSystem_Values_1_TimingData
	{
		::System::Int64 startTimeMs; // 0x0
		::System::Int32 durationMs; // 0x0
		::System::Func_2<::System::Single, ::System::Single>* easingCurve; // 0x0
		::System::Single easedProgress; // 0x0
		::System::Single reversingShorteningFactor; // 0x0
		::System::Boolean isStarted; // 0x0
		::System::Int32 delayMs; // 0x0
	};
}
