#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace System::IO { class Stream; }

#define AMAZON_S3_MODEL_RECORDSEVENT_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD6D1AB0)
#define AMAZON_S3_MODEL_RECORDSEVENT_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD6D1A90)
#define AMAZON_S3_MODEL_RECORDSEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6D1AA0)
#define AMAZON_S3_MODEL_RECORDSEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD687480)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RecordsEvent_TypeDefinitionIndex = 53234;

	class RecordsEvent : public ::System::Object
	{
	public:
		::System::IO::Stream* _Payload_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RECORDSEVENT__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RECORDSEVENT__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Payload(::System::IO::Stream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RECORDSEVENT_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::IO::Stream* get_Payload()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RECORDSEVENT_GET_PAYLOAD_OFFSET))(this);
		}
	};
}
