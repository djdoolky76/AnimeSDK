#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int NativePagedList_1_TypeDefinitionIndex = 49461;

	template <typename T>
	class NativePagedList_1 : public ::System::Object
	{
	public:
		::System::Int32 k_PoolCapacity; // 0x0
		::System::Collections::Generic::List_1<::Unity::Collections::NativeArray_1<T>>* m_Pages; // 0x0
		::Unity::Collections::NativeArray_1<T> m_CurrentPage; // 0x0
		::System::Int32 m_CurrentPageCount; // 0x0
		::System::Collections::Generic::List_1<::Unity::Collections::NativeSlice_1<T>>* m_Enumerator; // 0x0
		::System::Boolean _disposed_k__BackingField; // 0x0
	};
}
