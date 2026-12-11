#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int LowLevelDictionary_2_TypeDefinitionIndex = 41816;

	template <typename T1, typename T2>
	class LowLevelDictionary_2 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* _buckets; // 0x0
		::System::Int32 _numEntries; // 0x0
		::System::Int32 _version; // 0x0
		::System::Collections::Generic::IEqualityComparer_1<T1>* _comparer; // 0x0
	};
}
