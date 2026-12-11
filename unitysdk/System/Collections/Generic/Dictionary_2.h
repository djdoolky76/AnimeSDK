#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int Dictionary_2_TypeDefinitionIndex = 41825;

	template <typename T1, typename T2>
	class Dictionary_2 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* _buckets; // 0x0
		::Il2CppArray<::System::Object*>* _entries; // 0x0
		::System::Int32 _count; // 0x0
		::System::Int32 _freeList; // 0x0
		::System::Int32 _freeCount; // 0x0
		::System::Int32 _version; // 0x0
		::System::Collections::Generic::IEqualityComparer_1<T1>* _comparer; // 0x0
		::System::Object* _keys; // 0x0
		::System::Object* _values; // 0x0
		::System::Object* _syncRoot; // 0x0
	};
}
