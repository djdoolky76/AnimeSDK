#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xD59CF70)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_GET_RECEIVEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xD59CF80)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_SET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xD59CF50)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_SET_RECEIVEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xD59CF90)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD59CF60)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD59CF40)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int UnknownEventStreamEvent_TypeDefinitionIndex = 41069;

	class UnknownEventStreamEvent : public ::System::Object
	{
	public:
		::Amazon::Runtime::EventStreams::IEventStreamMessage* _ReceivedMessage_k__BackingField; // 0x10
		::System::String* _EventType_k__BackingField; // 0x18

		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E5BA62D6784914E0, ::System::String* B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT__CTOR_OFFSET))(this, E5BA62D6784914E0, B17296B5C88A8355);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT__CTOR_1_OFFSET))(this);
		}

		::System::Void set_EventType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_SET_EVENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EventType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_GET_EVENTTYPE_OFFSET))(this);
		}

		::Amazon::Runtime::EventStreams::IEventStreamMessage* get_ReceivedMessage()
		{
			return ((::Amazon::Runtime::EventStreams::IEventStreamMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_GET_RECEIVEDMESSAGE_OFFSET))(this);
		}

		::System::Void set_ReceivedMessage(::Amazon::Runtime::EventStreams::IEventStreamMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_UNKNOWNEVENTSTREAMEVENT_SET_RECEIVEDMESSAGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
