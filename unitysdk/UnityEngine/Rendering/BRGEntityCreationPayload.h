#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchMaterialID.h"
#include "unitysdk/UnityEngine/Rendering/BatchRendererGroup_BRGLodMeshUpdate.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BRGEntityCreationPayload_TypeDefinitionIndex = 52411;

	struct alignas(4) BRGEntityCreationPayload
	{
		::UnityEngine::Bounds bounds; // 0x10
		::UnityEngine::Bounds local_bounds; // 0x28
		::System::Int32 transform_instance_id; // 0x40
		::System::Byte layer; // 0x44
		::System::Byte shadow_dist; // 0x45
		::System::Byte _padding0[0x2];
		::System::UInt32 state_bits; // 0x48
		::UnityEngine::Rendering::BatchMaterialID mat_id; // 0x4C
		::UnityEngine::Rendering::BatchRendererGroup_BRGLodMeshUpdate mesh_lods; // 0x50
		::System::Byte submesh_id; // 0x64
	};
}
