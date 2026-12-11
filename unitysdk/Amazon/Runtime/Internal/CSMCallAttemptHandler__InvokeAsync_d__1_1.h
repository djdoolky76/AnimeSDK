#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class CSMCallAttemptHandler; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMCallAttemptHandler__InvokeAsync_d__1_1_TypeDefinitionIndex = 40917;

	template <typename T>
	struct alignas(8) CSMCallAttemptHandler__InvokeAsync_d__1_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::Internal::CSMCallAttemptHandler* __4__this; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
