#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::IO { class Stream; }
namespace System::Net { class TransportContext; }
namespace System::Net::Http { class HttpContent; }
namespace System::Net::Http { class MultipartContent; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_NET_HTTP_MULTIPARTCONTENT__SERIALIZETOSTREAMASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x147CC2A0)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT__SERIALIZETOSTREAMASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x147CD3F0)

namespace System::Net::Http
{
	inline static constexpr unsigned int MultipartContent__SerializeToStreamAsync_d__8_TypeDefinitionIndex = 59814;

	struct alignas(8) MultipartContent__SerializeToStreamAsync_d__8
	{
		::System::Net::Http::HttpContent* _c_5__4; // 0x10
		::System::Text::StringBuilder* _sb_5__2; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::System::IO::Stream* stream; // 0x38
		::System::Net::Http::MultipartContent* __4__this; // 0x40
		::System::Net::TransportContext* context; // 0x48
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x50
		::System::Int32 __1__state; // 0x60
		::System::Int32 _i_5__3; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT__SERIALIZETOSTREAMASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT__SERIALIZETOSTREAMASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
