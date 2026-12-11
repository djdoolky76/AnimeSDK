#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::Remoting::Messaging { class IMessage; }
namespace System::Runtime::Remoting::Messaging { class IMessageSink; }

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_ASYNCREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x143141A0)

namespace System::Runtime::Remoting::Channels
{
	inline static constexpr unsigned int AsyncRequest_TypeDefinitionIndex = 42917;

	class AsyncRequest : public ::System::Object
	{
	public:
		::System::Runtime::Remoting::Messaging::IMessageSink* ReplySink; // 0x10
		::System::Runtime::Remoting::Messaging::IMessage* MsgRequest; // 0x18

		::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessage* F0B70B90676652E2, ::System::Runtime::Remoting::Messaging::IMessageSink* AE50F5444C9D37D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_ASYNCREQUEST__CTOR_OFFSET))(this, F0B70B90676652E2, AE50F5444C9D37D4);
		}
	};
}
