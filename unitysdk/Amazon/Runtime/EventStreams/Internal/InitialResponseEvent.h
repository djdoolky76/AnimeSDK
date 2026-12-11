#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace System::IO { class MemoryStream; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALRESPONSEEVENT_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5FFD10)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALRESPONSEEVENT_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5FFD00)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALRESPONSEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FFC30)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int InitialResponseEvent_TypeDefinitionIndex = 41327;

	class InitialResponseEvent : public ::System::Object
	{
	public:
		::System::IO::MemoryStream* _Payload_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALRESPONSEEVENT__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void set_Payload(::System::IO::MemoryStream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALRESPONSEEVENT_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::IO::MemoryStream* get_Payload()
		{
			return ((::System::IO::MemoryStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_INITIALRESPONSEEVENT_GET_PAYLOAD_OFFSET))(this);
		}
	};
}
