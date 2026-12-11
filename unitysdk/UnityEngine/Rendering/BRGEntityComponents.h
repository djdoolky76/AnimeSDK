#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchMaterialID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMeshID.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BRGEntityComponents_TypeDefinitionIndex = 52076;

	struct alignas(4) BRGEntityComponents
	{
		::UnityEngine::Rendering::BatchMaterialID mat_id; // 0x10
		::UnityEngine::Rendering::BatchMeshID lod0_mesh; // 0x14
		::System::Byte layer; // 0x18
		::System::Byte shadow_dist; // 0x19
		::System::Byte _padding0[0x2];
		::System::UInt32 state_bits; // 0x1C
		::UnityEngine::Bounds world_bounds; // 0x20
	};
}
