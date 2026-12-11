#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FB/HashTable64_1.h"

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable64_1__GetEntries_d__3_TypeDefinitionIndex = 27189;

	template <typename T>
	class HashTable64_1__GetEntries_d__3 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::System::Object*> __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::miHoYo::HYG::FB::HashTable64_1<::System::Object*> __4__this; // 0x0
		::miHoYo::HYG::FB::HashTable64_1<::System::Object*> __3____4__this; // 0x0
		::System::Int32 _count_5__2; // 0x0
		::System::Int32 _i_5__3; // 0x0
	};
}
