#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class HttpWebRequestMessage; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__GETRESPONSEASYNC_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD606180)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__GETRESPONSEASYNC_D__20_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD606590)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int HttpWebRequestMessage__GetResponseAsync_d__20_TypeDefinitionIndex = 41349;

	struct alignas(8) HttpWebRequestMessage__GetResponseAsync_d__20
	{
		::Amazon::Runtime::HttpWebRequestMessage* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::Internal::Transform::IWebResponseData*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__GETRESPONSEASYNC_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__GETRESPONSEASYNC_D__20_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
