#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class FtpWebRequest; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_FTPWEBREQUEST__CREATECONNECTIONASYNC_D__86_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14B03E90)
#define SYSTEM_NET_FTPWEBREQUEST__CREATECONNECTIONASYNC_D__86_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14B04430)

namespace System::Net
{
	inline static constexpr unsigned int FtpWebRequest__CreateConnectionAsync_d__86_TypeDefinitionIndex = 50620;

	struct alignas(8) FtpWebRequest__CreateConnectionAsync_d__86
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x20
		::System::Net::Sockets::TcpClient* _client_5__2; // 0x40
		::System::Net::FtpWebRequest* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST__CREATECONNECTIONASYNC_D__86_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST__CREATECONNECTIONASYNC_D__86_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
