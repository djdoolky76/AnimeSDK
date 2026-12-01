#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdFrustumProcessor_TaskRuntime_TypeDefinitionIndex = 57916;

	struct alignas(4) NPCCrowdFrustumProcessor_TaskRuntime
	{
		::System::Int32 targetIdx1; // 0x10
		::System::Int32 targetIdx2; // 0x14
		::System::Int32 refCnt; // 0x18
		::System::Boolean valid; // 0x1C
	};
}
