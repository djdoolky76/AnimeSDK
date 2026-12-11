#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Exception; }
namespace System::Net { class IPAddress; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebOperation; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBCONNECTION__CONNECT_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A89D80)
#define SYSTEM_NET_WEBCONNECTION__CONNECT_D__16_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A8AA90)

namespace System::Net
{
	inline static constexpr unsigned int WebConnection__Connect_d__16_TypeDefinitionIndex = 50305;

	struct alignas(8) WebConnection__Connect_d__16
	{
		::System::Net::WebConnection* __4__this; // 0x10
		::System::Exception* _connectException_5__2; // 0x18
		::Il2CppArray<::System::Net::IPAddress*>* __7__wrap2; // 0x20
		::System::Net::WebOperation* operation; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __7__wrap3; // 0x60
		::System::Int32 __1__state; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__CONNECT_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__CONNECT_D__16_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
