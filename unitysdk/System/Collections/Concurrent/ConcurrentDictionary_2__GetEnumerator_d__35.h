#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }

namespace System::Collections::Concurrent
{
	inline static constexpr unsigned int ConcurrentDictionary_2__GetEnumerator_d__35_TypeDefinitionIndex = 42160;

	template <typename T1, typename T2>
	class ConcurrentDictionary_2__GetEnumerator_d__35 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::Object*> __2__current; // 0x0
		::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Object*, ::System::Object*>* __4__this; // 0x0
		::Il2CppArray<::System::Object*>* _buckets_5__2; // 0x0
		::System::Int32 _i_5__3; // 0x0
		::System::Object* _current_5__4; // 0x0
	};
}
