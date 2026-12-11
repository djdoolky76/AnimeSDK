#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__PROCESSWRITE_D__34_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4CA30)
#define SYSTEM_NET_WEBREQUESTSTREAM__PROCESSWRITE_D__34_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4D130)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__ProcessWrite_d__34_TypeDefinitionIndex = 50120;

	struct alignas(8) WebRequestStream__ProcessWrite_d__34
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Net::WebRequestStream* __4__this; // 0x40
		::Il2CppArray<::System::Byte>* buffer; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Int32 size; // 0x54
		::System::Int32 offset; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__PROCESSWRITE_D__34_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__PROCESSWRITE_D__34_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
