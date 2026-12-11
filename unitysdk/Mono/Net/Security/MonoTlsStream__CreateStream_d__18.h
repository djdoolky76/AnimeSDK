#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Mono::Net::Security { class MonoTlsStream; }
namespace System::IO { class Stream; }
namespace System::Net { class WebConnectionTunnel; }
namespace System::Net::Sockets { class Socket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MONO_NET_SECURITY_MONOTLSSTREAM__CREATESTREAM_D__18_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14AA71F0)
#define MONO_NET_SECURITY_MONOTLSSTREAM__CREATESTREAM_D__18_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14AA7CE0)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int MonoTlsStream__CreateStream_d__18_TypeDefinitionIndex = 50394;

	struct alignas(8) MonoTlsStream__CreateStream_d__18
	{
		::Mono::Net::Security::MonoTlsStream* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x30
		::System::Byte _padding0[0x10];
		::System::Net::WebConnectionTunnel* tunnel; // 0x48
		::System::Net::Sockets::Socket* _socket_5__2; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOTLSSTREAM__CREATESTREAM_D__18_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOTLSSTREAM__CREATESTREAM_D__18_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
