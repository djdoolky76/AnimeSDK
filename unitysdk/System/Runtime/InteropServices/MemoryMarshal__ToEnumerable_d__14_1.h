#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int MemoryMarshal__ToEnumerable_d__14_1_TypeDefinitionIndex = 43147;

	template <typename T>
	class MemoryMarshal__ToEnumerable_d__14_1 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::ReadOnlyMemory_1<::System::Object*> memory; // 0x0
		::System::ReadOnlyMemory_1<::System::Object*> __3__memory; // 0x0
		::System::Int32 _i_5__2; // 0x0
	};
}
