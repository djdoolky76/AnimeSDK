#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTP_HTTPCLIENT__GETSTRINGASYNC_D__53_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x147C6370)
#define SYSTEM_NET_HTTP_HTTPCLIENT__GETSTRINGASYNC_D__53_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x147C6AD0)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpClient__GetStringAsync_d__53_TypeDefinitionIndex = 59790;

	struct alignas(8) HttpClient__GetStringAsync_d__53
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__2; // 0x28
		::System::Byte _padding1[0x8];
		::System::Object* __u__1; // 0x38
		::System::Byte _padding2[0x8];
		::System::Net::Http::HttpResponseMessage* _resp_5__2; // 0x48
		::System::Net::Http::HttpClient* __4__this; // 0x50
		::System::Uri* requestUri; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__GETSTRINGASYNC_D__53_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__GETSTRINGASYNC_D__53_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
