#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int MdbAnimBoneDebugData_TypeDefinitionIndex = 38875;

	struct alignas(4) MdbAnimBoneDebugData
	{
		::System::Single AdaptiveDecayRate; // 0x10
		::System::Single MotionDeltaDistVarTime; // 0x14
		::System::Single VarTimeStepRate; // 0x18
		::System::Single SimDeltaDist; // 0x1C
		::System::Single AvatarAnimatorSpeed; // 0x20
		::System::Boolean IsValid; // 0x24
	};
}
