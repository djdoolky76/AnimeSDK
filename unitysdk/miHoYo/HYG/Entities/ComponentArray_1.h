#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ComponentArray_1_TypeDefinitionIndex = 20051;

	template <typename T>
	class ComponentArray_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* _idToIndex; // 0x0
		::Il2CppArray<::System::UInt64>* _indexToId; // 0x0
		::Il2CppArray<T>* _components; // 0x0
		::System::Int32 _count; // 0x0
		::System::Int32 _version; // 0x0
		::System::Collections::Generic::HashSet_1<T>* _activeTickSet; // 0x0
		::System::Collections::Generic::List_1<T>* _activeTickBuffer; // 0x0
		::System::Int32 _iterateActiveBufferDepth; // 0x0
		::System::Collections::Generic::List_1<T>* _pendingRemoveFromActiveBuffer; // 0x0
	};
}
