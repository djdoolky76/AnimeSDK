#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_EVENTSTREAMS_UTILS_EVENTSTREAMUTILS_CONVERTMESSAGETOJSONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD620480)
#define AMAZON_RUNTIME_EVENTSTREAMS_UTILS_EVENTSTREAMUTILS_CONVERTMESSAGETOXMLCONTEXT_OFFSET UNITYSDK_OFFSET(0xD620580)

namespace Amazon::Runtime::EventStreams::Utils
{
	inline static constexpr unsigned int EventStreamUtils_TypeDefinitionIndex = 41437;

	class EventStreamUtils : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* ConvertMessageToJsonContext(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*(*)(::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_UTILS_EVENTSTREAMUTILS_CONVERTMESSAGETOJSONCONTEXT_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* ConvertMessageToXmlContext(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*(*)(::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_UTILS_EVENTSTREAMUTILS_CONVERTMESSAGETOXMLCONTEXT_OFFSET))(E4F2DCCA5EBA2BCF);
		}
	};
}
