#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/GfxUpdateBufferRange.h"

namespace UnityEngine::UIElements::UIR { class GPUBufferAllocator; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Page_DataSet_1_TypeDefinitionIndex = 48733;

	template <typename T>
	class Page_DataSet_1 : public ::System::Object
	{
	public:
		::System::Boolean _disposed_k__BackingField; // 0x0
		::System::Object* gpuData; // 0x0
		::Unity::Collections::NativeArray_1<T> cpuData; // 0x0
		::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::GfxUpdateBufferRange> updateRanges; // 0x0
		::UnityEngine::UIElements::UIR::GPUBufferAllocator* allocator; // 0x0
		::System::UInt32 m_UpdateRangePoolSize; // 0x0
		::System::UInt32 m_ElemStride; // 0x0
		::System::UInt32 m_UpdateRangeMin; // 0x0
		::System::UInt32 m_UpdateRangeMax; // 0x0
		::System::UInt32 m_UpdateRangesEnqueued; // 0x0
		::System::UInt32 m_UpdateRangesBatchStart; // 0x0
		::System::Boolean m_UpdateRangesSaturated; // 0x0
	};
}
