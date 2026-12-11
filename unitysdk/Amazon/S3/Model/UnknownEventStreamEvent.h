#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/EventStreams/Internal/UnknownEventStreamEvent.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace System { class String; }

#define AMAZON_S3_MODEL_UNKNOWNEVENTSTREAMEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD710020)
#define AMAZON_S3_MODEL_UNKNOWNEVENTSTREAMEVENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD710010)
#define AMAZON_S3_MODEL_UNKNOWNEVENTSTREAMEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD70FE70)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int UnknownEventStreamEvent_TypeDefinitionIndex = 53349;

	class UnknownEventStreamEvent : public ::Amazon::Runtime::EventStreams::Internal::UnknownEventStreamEvent
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E5BA62D6784914E0)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_UNKNOWNEVENTSTREAMEVENT__CTOR_OFFSET))(this, E5BA62D6784914E0);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_UNKNOWNEVENTSTREAMEVENT__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::Amazon::Runtime::EventStreams::IEventStreamMessage* E5BA62D6784914E0, ::System::String* B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_UNKNOWNEVENTSTREAMEVENT__CTOR_2_OFFSET))(this, E5BA62D6784914E0, B17296B5C88A8355);
		}
	};
}
