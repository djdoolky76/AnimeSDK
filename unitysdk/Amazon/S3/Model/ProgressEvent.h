#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace Amazon::S3::Model { class Progress; }

#define AMAZON_S3_MODEL_PROGRESSEVENT_GET_DETAILS_OFFSET UNITYSDK_OFFSET(0xD7D0400)
#define AMAZON_S3_MODEL_PROGRESSEVENT_SET_DETAILS_OFFSET UNITYSDK_OFFSET(0xD7D0340)
#define AMAZON_S3_MODEL_PROGRESSEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD7D0410)
#define AMAZON_S3_MODEL_PROGRESSEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D0350)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ProgressEvent_TypeDefinitionIndex = 53844;

	class ProgressEvent : public ::System::Object
	{
	public:
		::Amazon::S3::Model::Progress* _Details_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESSEVENT__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESSEVENT__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Details(::Amazon::S3::Model::Progress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Progress*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESSEVENT_SET_DETAILS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::Progress* get_Details()
		{
			return ((::Amazon::S3::Model::Progress*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESSEVENT_GET_DETAILS_OFFSET))(this);
		}
	};
}
