#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/BatchID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMaterialID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMeshID.h"
#include "unitysdk/UnityEngine/Rendering/BatchRendererGroup_ChunkKey.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System { class Object; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_Chunk_TypeDefinitionIndex = 52608;

	struct alignas(8) BatchRendererGroup_Chunk
	{
		::System::IntPtr native; // 0x10
		::UnityEngine::Rendering::BatchID batchID; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::BatchRendererGroup_ChunkKey chunkKey; // 0x20
		::Unity::Collections::NativeArray_1<::System::Byte> buffer; // 0x30
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> bounds; // 0x40
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt32> stateBits; // 0x50
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> layers; // 0x60
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchMaterialID> materialIDs; // 0x70
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchMeshID> lodMeshes; // 0x80
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> lodDist; // 0x90
		::System::Byte _padding7[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> submeshIDs; // 0xA0
		::System::Byte _padding8[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> shadowDist; // 0xB0
		::System::Byte _padding9[0x8];
		::System::UInt32 entity_cnt; // 0xC0
		::System::Byte _padding10[0x4];
		::Unity::Collections::NativeArray_1<::System::Object*> entities; // 0xC8
	};
}
