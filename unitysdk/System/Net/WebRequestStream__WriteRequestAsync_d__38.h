#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__WRITEREQUESTASYNC_D__38_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4E520)
#define SYSTEM_NET_WEBREQUESTSTREAM__WRITEREQUESTASYNC_D__38_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4ED60)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__WriteRequestAsync_d__38_TypeDefinitionIndex = 50123;

	struct alignas(8) WebRequestStream__WriteRequestAsync_d__38
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter __u__2; // 0x40
		::System::Net::BufferOffsetSize* _buffer_5__2; // 0x48
		::System::Net::WebRequestStream* __4__this; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITEREQUESTASYNC_D__38_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITEREQUESTASYNC_D__38_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
