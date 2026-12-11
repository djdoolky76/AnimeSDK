#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskLRUCache_2_TypeDefinitionIndex = 3006;

	template <typename T1, typename T2>
	class TaskLRUCache_2 : public ::System::Object
	{
	public:
		::System::Int32 _capacity; // 0x0
		::System::Collections::Generic::Dictionary_2<T1, ::System::Collections::Generic::LinkedListNode_1<::System::ValueTuple_2<T1, T2>>*>* _cache; // 0x0
		::System::Collections::Generic::LinkedList_1<::System::ValueTuple_2<T1, T2>>* _lruList; // 0x0
	};
}
