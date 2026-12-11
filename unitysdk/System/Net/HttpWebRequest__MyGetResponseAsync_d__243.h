#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class HttpWebResponse; }
namespace System::Net { class WebCompletionSource; }
namespace System::Net { class WebException; }
namespace System::Net { class WebOperation; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTPWEBREQUEST__MYGETRESPONSEASYNC_D__243_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14662D60)
#define SYSTEM_NET_HTTPWEBREQUEST__MYGETRESPONSEASYNC_D__243_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14664500)

namespace System::Net
{
	inline static constexpr unsigned int HttpWebRequest__MyGetResponseAsync_d__243_TypeDefinitionIndex = 49769;

	struct alignas(8) HttpWebRequest__MyGetResponseAsync_d__243
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Net::BufferOffsetSize* _writeBuffer_5__10; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Net::HttpWebResponse*> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Net::HttpWebResponse* _response_5__5; // 0x48
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebResponseStream*> __u__3; // 0x50
		::System::Net::WebCompletionSource* _completion_5__2; // 0x58
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x60
		::System::Net::WebOperation* _ntlm_5__9; // 0x70
		::System::Object* __u__4; // 0x78
		::System::Byte _padding2[0x8];
		::System::Net::WebResponseStream* _stream_5__6; // 0x88
		::System::Net::HttpWebRequest* __4__this; // 0x90
		::System::Net::WebException* _throwMe_5__4; // 0x98
		::System::Net::WebOperation* _operation_5__3; // 0xA0
		::System::Boolean _mustReadAll_5__8; // 0xA8
		::System::Boolean _redirect_5__7; // 0xA9
		::System::Byte _padding3[0x2];
		::System::Int32 __1__state; // 0xAC

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPWEBREQUEST__MYGETRESPONSEASYNC_D__243_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPWEBREQUEST__MYGETRESPONSEASYNC_D__243_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
