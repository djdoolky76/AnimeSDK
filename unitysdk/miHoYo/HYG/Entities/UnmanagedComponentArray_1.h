#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int UnmanagedComponentArray_1_TypeDefinitionIndex = 8889;

	template <typename T>
	class UnmanagedComponentArray_1 : public ::System::Object
	{
	public:
		::Unity::Collections::NativeHashMap_2<::System::UInt64, ::System::Int32> _idToIndex; // 0x0
		::Unity::Collections::NativeArray_1<::System::UInt64> _indexToId; // 0x0
		::Unity::Collections::NativeArray_1<T> _components; // 0x0
		::System::Int32 _count; // 0x0
		::System::Int32 _version; // 0x0
	};
}
