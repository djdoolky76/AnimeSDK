#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9A9D80)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__30_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle__ReadResponseHeaderLineAsync_d__30_TypeDefinitionIndex = 3896;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30>
	struct alignas(8) WebSocketHandle__ReadResponseHeaderLineAsync_d__30
	{
		::Il2CppArray<::System::Byte>* _arr_5__1; // 0x10
		::System::Text::StringBuilder* _sb_5__3; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::IO::Stream* stream; // 0x50
		::System::Char _prevChar_5__2; // 0x58
		::System::Byte _padding2[0x2];
		::System::Int32 __1__state; // 0x5C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__30_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__30_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
