#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BRGBufferLayoutColumn_TypeDefinitionIndex = 52329;

	struct alignas(4) BRGBufferLayoutColumn
	{
		::System::Int32 name_id; // 0x10
		::System::Int32 byte_beg; // 0x14
		::System::Int32 byte_cnt; // 0x18
	};
}
