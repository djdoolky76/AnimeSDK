#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace TcpServer
{
	inline static constexpr unsigned int ConcurrentDictionary_2_TypeDefinitionIndex = 5320;

	template <typename T1, typename T2>
	class ConcurrentDictionary_2 : public ::System::Object
	{
	public:
		// static const ::System::Int32 DEFAULT_CONCURRENCY_MULTIPLIER = 0x4; // 0x0
		// static const ::System::Int32 DEFAULT_CAPACITY = 0x1F; // 0x0
		::Il2CppArray<::System::Object*>* m_buckets; // 0x0
		::Il2CppArray<::System::Object*>* m_locks; // 0x0
		::Il2CppArray<::System::Int32>* m_countPerLock; // 0x0
		::System::Collections::Generic::IEqualityComparer_1<T1>* m_comparer; // 0x0
		::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<T1, T2>>* m_serializationArray; // 0x0
		::System::Int32 m_serializationConcurrencyLevel; // 0x0
		::System::Int32 m_serializationCapacity; // 0x0
	};
}
