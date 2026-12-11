#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::Remoting::Messaging { class IMessage; }
namespace System::Runtime::Remoting::Messaging { class IMessageCtrl; }
namespace System::Runtime::Remoting::Messaging { class IMessageSink; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_SERVEROBJECTTERMINATORSINK_ASYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x14221F50)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_SERVEROBJECTTERMINATORSINK_SYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x14221D30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_SERVEROBJECTTERMINATORSINK__CTOR_OFFSET UNITYSDK_OFFSET(0x142221C0)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int ServerObjectTerminatorSink_TypeDefinitionIndex = 42285;

	class ServerObjectTerminatorSink : public ::System::Object
	{
	public:
		::System::Runtime::Remoting::Messaging::IMessageSink* _nextSink; // 0x10

		::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessageSink* F2B8DB9C315A0502)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessageSink*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_SERVEROBJECTTERMINATORSINK__CTOR_OFFSET))(this, F2B8DB9C315A0502);
		}

		::System::Runtime::Remoting::Messaging::IMessage* SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Runtime::Remoting::Messaging::IMessage*(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_SERVEROBJECTTERMINATORSINK_SYNCPROCESSMESSAGE_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* F07B6055D5A1CF3E, ::System::Runtime::Remoting::Messaging::IMessageSink* AE50F5444C9D37D4)
		{
			return ((::System::Runtime::Remoting::Messaging::IMessageCtrl*(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_SERVEROBJECTTERMINATORSINK_ASYNCPROCESSMESSAGE_OFFSET))(this, F07B6055D5A1CF3E, AE50F5444C9D37D4);
		}
	};
}
