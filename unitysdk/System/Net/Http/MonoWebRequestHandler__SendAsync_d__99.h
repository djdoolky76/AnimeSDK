#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class HttpWebResponse; }
namespace System::Net::Http { class HttpContent; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http { class MonoWebRequestHandler; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__SENDASYNC_D__99_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x147BB9C0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__SENDASYNC_D__99_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x147BE030)

namespace System::Net::Http
{
	inline static constexpr unsigned int MonoWebRequestHandler__SendAsync_d__99_TypeDefinitionIndex = 59767;

	struct alignas(8) MonoWebRequestHandler__SendAsync_d__99
	{
		::System::Threading::CancellationTokenRegistration __7__wrap3; // 0x10
		::System::Net::Http::MonoWebRequestHandler* __4__this; // 0x28
		::System::IO::Stream* _stream_5__6; // 0x30
		::System::Net::HttpWebResponse* _wresponse_5__3; // 0x38
		::System::Object* __u__2; // 0x40
		::System::Byte _padding0[0x8];
		::System::Net::Http::HttpContent* _content_5__5; // 0x50
		::System::Object* __u__3; // 0x58
		::System::Byte _padding1[0x8];
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x68
		::System::Threading::CancellationToken cancellationToken; // 0x78
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> __u__4; // 0x80
		::System::Net::HttpWebRequest* _wrequest_5__2; // 0x88
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Net::Http::HttpResponseMessage*> __t__builder; // 0x90
		::System::Byte _padding2[0x10];
		::System::Net::Http::HttpRequestMessage* request; // 0xA8
		::System::Int32 __1__state; // 0xB0

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__SENDASYNC_D__99_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__SENDASYNC_D__99_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
