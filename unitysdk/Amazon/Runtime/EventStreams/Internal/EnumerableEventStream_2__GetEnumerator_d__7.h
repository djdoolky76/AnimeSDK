#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams::Internal { template <typename T1, typename T2> class EnumerableEventStream_2; }

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EnumerableEventStream_2__GetEnumerator_d__7_TypeDefinitionIndex = 40863;

	template <typename T1, typename T2>
	class EnumerableEventStream_2__GetEnumerator_d__7 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T1 __2__current; // 0x0
		::Amazon::Runtime::EventStreams::Internal::EnumerableEventStream_2<::System::Object*, ::System::Object*>* __4__this; // 0x0
		::System::Object* __8__1; // 0x0
		::Il2CppArray<::System::Byte>* _buffer_5__2; // 0x0
	};
}
