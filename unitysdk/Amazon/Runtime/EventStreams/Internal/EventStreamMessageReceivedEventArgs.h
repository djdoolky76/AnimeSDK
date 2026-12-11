#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace Amazon::Runtime::EventStreams { class EventStreamMessage; }
namespace System { class Object; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xD64FB30)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD64FAD0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xD64FAE0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD64FAC0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD64FAF0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FE590)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStreamMessageReceivedEventArgs_TypeDefinitionIndex = 41548;

	class EventStreamMessageReceivedEventArgs : public ::System::EventArgs
	{
	public:
		::Amazon::Runtime::EventStreams::EventStreamMessage* _Message_k__BackingField; // 0x10
		::System::Object* _Context_k__BackingField; // 0x18

		::System::Void _ctor(::Amazon::Runtime::EventStreams::EventStreamMessage* E4F2DCCA5EBA2BCF, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::EventStreamMessage*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::Amazon::Runtime::EventStreams::EventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::EventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void set_Message(::Amazon::Runtime::EventStreams::EventStreamMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::EventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::EventStreams::EventStreamMessage* get_Message()
		{
			return ((::Amazon::Runtime::EventStreams::EventStreamMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void set_Context(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_SET_CONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Context()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMMESSAGERECEIVEDEVENTARGS_GET_CONTEXT_OFFSET))(this);
		}
	};
}
