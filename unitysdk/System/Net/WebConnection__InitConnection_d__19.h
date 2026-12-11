#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebOperation; }
namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBCONNECTION__INITCONNECTION_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A8B690)
#define SYSTEM_NET_WEBCONNECTION__INITCONNECTION_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A8BF00)

namespace System::Net
{
	inline static constexpr unsigned int WebConnection__InitConnection_d__19_TypeDefinitionIndex = 50307;

	struct alignas(8) WebConnection__InitConnection_d__19
	{
		::System::Net::WebOperation* operation; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Net::WebRequestStream*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Net::WebConnection* __4__this; // 0x38
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x40
		::System::Object* __u__2; // 0x50
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x60
		::System::Boolean _reused_5__2; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__INITCONNECTION_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__INITCONNECTION_D__19_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
