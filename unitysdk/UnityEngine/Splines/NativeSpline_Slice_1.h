#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"

namespace System { class Object; }

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int NativeSpline_Slice_1_TypeDefinitionIndex = 60468;

	template <typename T>
	struct alignas(8) NativeSpline_Slice_1
	{
		::Unity::Collections::NativeSlice_1<::System::Object*> m_Slice; // 0x0
	};
}
