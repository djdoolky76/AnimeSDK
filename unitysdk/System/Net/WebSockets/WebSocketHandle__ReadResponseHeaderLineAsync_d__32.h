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

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__32_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1460F340)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__32_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1460FA50)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle__ReadResponseHeaderLineAsync_d__32_TypeDefinitionIndex = 49597;

	struct alignas(8) WebSocketHandle__ReadResponseHeaderLineAsync_d__32
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Il2CppArray<::System::Byte>* _arr_5__3; // 0x18
		::System::Text::StringBuilder* _sb_5__2; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::IO::Stream* stream; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x58
		::System::Char _prevChar_5__4; // 0x5C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__32_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__READRESPONSEHEADERLINEASYNC_D__32_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
