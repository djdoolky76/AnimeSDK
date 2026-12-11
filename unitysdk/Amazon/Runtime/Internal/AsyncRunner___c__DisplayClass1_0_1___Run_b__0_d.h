#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Threading { class Thread; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncRunner___c__DisplayClass1_0_1___Run_b__0_d_TypeDefinitionIndex = 41337;

	template <typename T>
	struct alignas(8) AsyncRunner___c__DisplayClass1_0_1___Run_b__0_d
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::System::Object* __4__this; // 0x0
		::System::Object* __8__1; // 0x0
		::System::Threading::Thread* _thread_5__2; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x0
	};
}
