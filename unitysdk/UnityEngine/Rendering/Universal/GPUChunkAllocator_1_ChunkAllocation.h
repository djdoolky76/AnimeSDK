#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUChunkAllocator_1_ChunkAllocation_TypeDefinitionIndex = 17343;

	template <typename T>
	class GPUChunkAllocator_1_ChunkAllocation : public ::System::Object
	{
	public:
		::System::Boolean free; // 0x0
		::System::Boolean unmapped; // 0x0
		::Unity::Collections::NativeList_1<T> data; // 0x0
		::System::Int32 offset; // 0x0
		::System::Int32 length; // 0x0
		::System::Int32 dataSize; // 0x0
	};
}
