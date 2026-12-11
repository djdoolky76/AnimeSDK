#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRuntimeBase_PathHistory_TypeDefinitionIndex = 4176;

	struct alignas(8) FollowRuntimeBase_PathHistory
	{
		::Il2CppArray<::System::Object*>* pathPoints; // 0x10
		::System::Int32 capacity; // 0x18
		::System::Int32 length; // 0x1C
		::System::Int32 headIndex; // 0x20
		::System::Single leaderTotalDistance; // 0x24
	};
}
