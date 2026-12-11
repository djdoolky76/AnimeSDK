#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DitherConfig_TypeDefinitionIndex = 60986;

	struct alignas(4) DitherConfig
	{
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single rate; // 0x14
	};
}
