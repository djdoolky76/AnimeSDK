#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResourcePool_1_ResourceLogInfo_TypeDefinitionIndex = 54344;

	template <typename T>
	struct alignas(8) RenderGraphResourcePool_1_ResourceLogInfo
	{
		::System::String* name; // 0x0
		::System::Int64 size; // 0x0
	};
}
