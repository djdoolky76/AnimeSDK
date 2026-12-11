#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::FB { template <typename T1, typename T2> class HashTable_2; }

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable_2__get_Entries_d__11_TypeDefinitionIndex = 39875;

	template <typename T1, typename T2>
	class HashTable_2__get_Entries_d__11 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::Object*> __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::miHoYo::HYG::FB::HashTable_2<::System::Object*, ::System::Object*>* __4__this; // 0x0
		::System::Int32 _i_5__2; // 0x0
	};
}
