#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/ArrayBuilder_1_A7CE85B9B35F35F4.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int LargeArrayBuilder_1_TypeDefinitionIndex = 42874;

	template <typename T>
	struct alignas(8) LargeArrayBuilder_1
	{
		::System::Int32 _maxCapacity; // 0x0
		::Il2CppArray<::System::Object*>* _first; // 0x0
		::System::Collections::Generic::ArrayBuilder_1_A7CE85B9B35F35F4<::Il2CppArray<::System::Object*>*> _buffers; // 0x0
		::Il2CppArray<::System::Object*>* _current; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _count; // 0x0
	};
}
