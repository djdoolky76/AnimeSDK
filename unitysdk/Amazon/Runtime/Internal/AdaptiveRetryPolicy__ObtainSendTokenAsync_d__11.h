#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class AdaptiveRetryPolicy; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__OBTAINSENDTOKENASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5E27F0)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__OBTAINSENDTOKENASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5E3110)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AdaptiveRetryPolicy__ObtainSendTokenAsync_d__11_TypeDefinitionIndex = 41238;

	struct alignas(8) AdaptiveRetryPolicy__ObtainSendTokenAsync_d__11
	{
		::Amazon::Runtime::Internal::AdaptiveRetryPolicy* __4__this; // 0x10
		::System::Exception* exception; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__OBTAINSENDTOKENASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__OBTAINSENDTOKENASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
