#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::Http { class HttpClient; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTP_HTTPCLIENT__GETSTREAMASYNC_D__50_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x147C58C0)
#define SYSTEM_NET_HTTP_HTTPCLIENT__GETSTREAMASYNC_D__50_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x147C5E30)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpClient__GetStreamAsync_d__50_TypeDefinitionIndex = 59788;

	struct alignas(8) HttpClient__GetStreamAsync_d__50
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::String* requestUri; // 0x28
		::System::Object* __u__2; // 0x30
		::System::Byte _padding1[0x8];
		::System::Net::Http::HttpClient* __4__this; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__GETSTREAMASYNC_D__50_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__GETSTREAMASYNC_D__50_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
