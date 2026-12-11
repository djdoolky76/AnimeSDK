#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace Amazon::S3::Model { class Stats; }

#define AMAZON_S3_MODEL_STATSEVENT_GET_DETAILS_OFFSET UNITYSDK_OFFSET(0xD6C4980)
#define AMAZON_S3_MODEL_STATSEVENT_SET_DETAILS_OFFSET UNITYSDK_OFFSET(0xD6C49A0)
#define AMAZON_S3_MODEL_STATSEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD687630)
#define AMAZON_S3_MODEL_STATSEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C4990)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int StatsEvent_TypeDefinitionIndex = 53172;

	class StatsEvent : public ::System::Object
	{
	public:
		::Amazon::S3::Model::Stats* _Details_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STATSEVENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STATSEVENT__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::Amazon::S3::Model::Stats* get_Details()
		{
			return ((::Amazon::S3::Model::Stats*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STATSEVENT_GET_DETAILS_OFFSET))(this);
		}

		::System::Void set_Details(::Amazon::S3::Model::Stats* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Stats*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STATSEVENT_SET_DETAILS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
