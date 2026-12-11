#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class MonitoringListener; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_MONITORINGLISTENER__POSTMESSAGESOVERUDPASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5FDEF0)
#define AMAZON_RUNTIME_MONITORINGLISTENER__POSTMESSAGESOVERUDPASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5FE3D0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int MonitoringListener__PostMessagesOverUDPAsync_d__10_TypeDefinitionIndex = 41317;

	struct alignas(8) MonitoringListener__PostMessagesOverUDPAsync_d__10
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::Amazon::Runtime::MonitoringListener* __4__this; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::System::String* response; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER__POSTMESSAGESOVERUDPASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER__POSTMESSAGESOVERUDPASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
