#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IDisposable; }
namespace System::Runtime::Remoting::Messaging { class IMessage; }
namespace System::Runtime::Remoting::Messaging { class IMessageCtrl; }
namespace System::Runtime::Remoting::Messaging { class IMessageSink; }

#define SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_ASYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x142221F0)
#define SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_SYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x14222220)
#define SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK__CTOR_OFFSET UNITYSDK_OFFSET(0x142221E0)

namespace System::Runtime::Remoting
{
	inline static constexpr unsigned int DisposerReplySink_TypeDefinitionIndex = 42287;

	class DisposerReplySink : public ::System::Object
	{
	public:
		::System::Runtime::Remoting::Messaging::IMessageSink* _next; // 0x10
		::System::IDisposable* _disposable; // 0x18

		::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessageSink* FB114E0661DF0A10, ::System::IDisposable* BAD9E7EE48A28171)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessageSink*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK__CTOR_OFFSET))(this, FB114E0661DF0A10, BAD9E7EE48A28171);
		}

		::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* F07B6055D5A1CF3E, ::System::Runtime::Remoting::Messaging::IMessageSink* AE50F5444C9D37D4)
		{
			return ((::System::Runtime::Remoting::Messaging::IMessageCtrl*(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_ASYNCPROCESSMESSAGE_OFFSET))(this, F07B6055D5A1CF3E, AE50F5444C9D37D4);
		}

		::System::Runtime::Remoting::Messaging::IMessage* SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Runtime::Remoting::Messaging::IMessage*(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_SYNCPROCESSMESSAGE_OFFSET))(this, F07B6055D5A1CF3E);
		}
	};
}
