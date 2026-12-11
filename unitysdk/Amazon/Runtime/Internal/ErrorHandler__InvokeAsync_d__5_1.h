#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class ErrorHandler; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ErrorHandler__InvokeAsync_d__5_1_TypeDefinitionIndex = 41512;

	template <typename T>
	struct alignas(8) ErrorHandler__InvokeAsync_d__5_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::Internal::ErrorHandler* __4__this; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::System::Object* __7__wrap1; // 0x0
		::System::Object* __u__1; // 0x0
		::System::Object* __u__2; // 0x0
	};
}
