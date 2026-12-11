#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::IO { class Stream; }
namespace System::Net::Http { class HttpContent; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTP_HTTPCONTENT__CREATECONTENTREADSTREAMASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x147CDE70)
#define SYSTEM_NET_HTTP_HTTPCONTENT__CREATECONTENTREADSTREAMASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x147CE160)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpContent__CreateContentReadStreamAsync_d__12_TypeDefinitionIndex = 59817;

	struct alignas(8) HttpContent__CreateContentReadStreamAsync_d__12
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Net::Http::HttpContent* __4__this; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT__CREATECONTENTREADSTREAMASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT__CREATECONTENTREADSTREAMASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
