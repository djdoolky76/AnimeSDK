#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchID.h"
#include "unitysdk/UnityEngine/Rendering/BatchRendererGroup_ChunkKey.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_ManagedChunk_TypeDefinitionIndex = 52607;

	struct alignas(8) BatchRendererGroup_ManagedChunk
	{
		::System::IntPtr native; // 0x10
		::UnityEngine::Rendering::BatchID batch_id; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::BatchRendererGroup_ChunkKey chunkKey; // 0x20
		::PVOID cpu_chunk; // 0x30
		::PVOID bounds; // 0x38
		::PVOID state_bits; // 0x40
		::PVOID layers; // 0x48
		::PVOID brg_mat_ids; // 0x50
		::PVOID lod_mesh; // 0x58
		::PVOID lod_dist; // 0x60
		::PVOID submesh_ids; // 0x68
		::PVOID shadow_dist; // 0x70
		::System::UInt32 entity_cnt; // 0x78
		::System::Byte _padding1[0x4];
		::PVOID entities; // 0x80
		::System::UInt32 total_bytes; // 0x88
		::System::UInt32 capacity; // 0x8C
	};
}
