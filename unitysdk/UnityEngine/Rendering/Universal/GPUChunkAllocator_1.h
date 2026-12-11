#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"

namespace UnityEngine { class GraphicsBuffer; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUChunkAllocator_1_TypeDefinitionIndex = 17344;

	template <typename T>
	class GPUChunkAllocator_1 : public ::System::Object
	{
	public:
		// static const ::System::Int32 k_MaxChunks = 0x40; // 0x0
		::Il2CppArray<::System::Object*>* m_Chunks; // 0x0
		::UnityEngine::GraphicsBuffer* m_GfxBuf; // 0x0
		::System::Int32 m_GfxBufStride; // 0x0
		::System::Boolean m_UseInvalidValue; // 0x0
		T m_InvalidValue; // 0x0
		::System::Boolean m_Changed; // 0x0
		::Unity::Collections::NativeList_1<T> m_BatchUploadBuffer; // 0x0
		::Unity::Collections::NativeList_1<::System::Object*> m_BatchUploadRanges; // 0x0
		::Il2CppArray<::Unity::Collections::NativeList_1<::Unity::Collections::NativeArray_1<T>>>* m_BatchUploadRangesStaging; // 0x0
		::System::Int32 m_FrameID; // 0x0
	};
}
