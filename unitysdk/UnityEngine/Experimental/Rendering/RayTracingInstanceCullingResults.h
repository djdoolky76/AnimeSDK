#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceMaterialCRC.h"

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int RayTracingInstanceCullingResults_TypeDefinitionIndex = 52215;

	struct alignas(8) RayTracingInstanceCullingResults
	{
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RayTracingInstanceMaterialCRC>* materialsCRC; // 0x10
		::System::Boolean transformsChanged; // 0x18
	};
}
