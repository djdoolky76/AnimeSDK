#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoWeak_1_TypeDefinitionIndex = 29917;

	template <typename T>
	struct alignas(8) ProtoWeak_1
	{
		T _value; // 0x0
		::System::UInt32 _gen; // 0x0
	};
}
