#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class MemoryStream; }
namespace System::IO { class Stream; }
namespace System::Net { class WebConnectionTunnel; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBCONNECTIONTUNNEL__READHEADERS_D__43_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1462E380)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL__READHEADERS_D__43_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1462ED60)

namespace System::Net
{
	inline static constexpr unsigned int WebConnectionTunnel__ReadHeaders_d__43_TypeDefinitionIndex = 49670;

	struct alignas(8) WebConnectionTunnel__ReadHeaders_d__43
	{
		::System::IO::MemoryStream* _ms_5__5; // 0x10
		::Il2CppArray<::System::Byte>* _buffer_5__4; // 0x18
		::System::IO::Stream* stream; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::ValueTuple_3<::System::Net::WebHeaderCollection*, ::Il2CppArray<::System::Byte>*, ::System::Int32>> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::Il2CppArray<::System::Byte>* _retBuffer_5__2; // 0x40
		::System::Net::WebConnectionTunnel* __4__this; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Object* __u__1; // 0x58
		::System::Byte _padding1[0x8];
		::System::Int32 _status_5__3; // 0x68
		::System::Int32 __1__state; // 0x6C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL__READHEADERS_D__43_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL__READHEADERS_D__43_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
