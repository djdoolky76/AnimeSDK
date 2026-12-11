#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace System::IO { class MemoryStream; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALREQUESTEVENT_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5A3A40)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALREQUESTEVENT_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5A3960)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALREQUESTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A3970)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int InitialRequestEvent_TypeDefinitionIndex = 41075;

	class InitialRequestEvent : public ::System::Object
	{
	public:
		::System::IO::MemoryStream* _Payload_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALREQUESTEVENT__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void set_Payload(::System::IO::MemoryStream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALREQUESTEVENT_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::IO::MemoryStream* get_Payload()
		{
			return ((::System::IO::MemoryStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALREQUESTEVENT_GET_PAYLOAD_OFFSET))(this);
		}
	};
}
