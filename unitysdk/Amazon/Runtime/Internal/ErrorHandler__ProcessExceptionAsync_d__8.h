#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class ErrorHandler; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER__PROCESSEXCEPTIONASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6451A0)
#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER__PROCESSEXCEPTIONASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6457F0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ErrorHandler__ProcessExceptionAsync_d__8_TypeDefinitionIndex = 41513;

	struct alignas(8) ErrorHandler__ProcessExceptionAsync_d__8
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x20
		::System::Exception* exception; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::Amazon::Runtime::Internal::ErrorHandler* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER__PROCESSEXCEPTIONASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER__PROCESSEXCEPTIONASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
