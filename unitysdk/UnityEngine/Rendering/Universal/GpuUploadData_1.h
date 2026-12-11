#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GpuUploadData_1_TypeDefinitionIndex = 7755;

	template <typename T>
	struct alignas(8) GpuUploadData_1
	{
		::Unity::Collections::NativeArray_1<T> Data; // 0x0
		::System::Int32 Offset; // 0x0
		::System::Int32 Length; // 0x0
	};
}
