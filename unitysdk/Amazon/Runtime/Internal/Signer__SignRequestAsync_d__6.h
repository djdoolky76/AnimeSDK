#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Util { class TimingEvent; }
namespace System { class IDisposable; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_SIGNER__SIGNREQUESTASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5ED9C0)
#define AMAZON_RUNTIME_INTERNAL_SIGNER__SIGNREQUESTASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5EE9C0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int Signer__SignRequestAsync_d__6_TypeDefinitionIndex = 41263;

	struct alignas(8) Signer__SignRequestAsync_d__6
	{
		::System::IDisposable* __7__wrap2; // 0x10
		::Amazon::Runtime::Internal::Util::TimingEvent* __7__wrap1; // 0x18
		::Amazon::Runtime::IRequestContext* requestContext; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x40
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER__SIGNREQUESTASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER__SIGNREQUESTASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
