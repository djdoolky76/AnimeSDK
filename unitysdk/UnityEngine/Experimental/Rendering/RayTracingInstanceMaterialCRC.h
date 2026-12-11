#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int RayTracingInstanceMaterialCRC_TypeDefinitionIndex = 52784;

	struct alignas(4) RayTracingInstanceMaterialCRC
	{
		::System::Int32 instanceID; // 0x10
		::System::Int32 crc; // 0x14
	};
}
