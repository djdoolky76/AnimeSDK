#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebOperation; }
namespace System::Net::Sockets { class NetworkStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBCONNECTION__CREATESTREAM_D__18_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A8AAF0)
#define SYSTEM_NET_WEBCONNECTION__CREATESTREAM_D__18_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A8B650)

namespace System::Net
{
	inline static constexpr unsigned int WebConnection__CreateStream_d__18_TypeDefinitionIndex = 50306;

	struct alignas(8) WebConnection__CreateStream_d__18
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Object* __u__2; // 0x20
		::System::Byte _padding0[0x8];
		::System::Net::WebConnection* __4__this; // 0x30
		::System::Net::Sockets::NetworkStream* _stream_5__2; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::Net::WebOperation* operation; // 0x60
		::System::Boolean reused; // 0x68
		::System::Byte _padding2[0x3];
		::System::Int32 __1__state; // 0x6C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__CREATESTREAM_D__18_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__CREATESTREAM_D__18_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
