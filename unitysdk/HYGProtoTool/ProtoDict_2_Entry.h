#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoDict_2_Entry_TypeDefinitionIndex = 39092;

	template <typename T1, typename T2>
	struct alignas(8) ProtoDict_2_Entry
	{
		T1 Value; // 0x0
		::System::UInt32 Gen; // 0x0
	};
}
