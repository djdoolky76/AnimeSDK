#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class MetricsStatus; }
namespace Amazon::S3::Model { class ReplicationTimeValue; }

#define AMAZON_S3_MODEL_METRICS_GET_EVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xD7CB220)
#define AMAZON_S3_MODEL_METRICS_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD7CB240)
#define AMAZON_S3_MODEL_METRICS_ISSETEVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xD7CB230)
#define AMAZON_S3_MODEL_METRICS_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD7CB160)
#define AMAZON_S3_MODEL_METRICS_SET_EVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xD7CB260)
#define AMAZON_S3_MODEL_METRICS_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD7CB210)
#define AMAZON_S3_MODEL_METRICS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CB250)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Metrics_TypeDefinitionIndex = 53822;

	class Metrics : public ::System::Object
	{
	public:
		::Amazon::S3::Model::ReplicationTimeValue* eventThreshold; // 0x10
		::Amazon::S3::MetricsStatus* status; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS_ISSETSTATUS_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::MetricsStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::MetricsStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::ReplicationTimeValue* get_EventThreshold()
		{
			return ((::Amazon::S3::Model::ReplicationTimeValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS_GET_EVENTTHRESHOLD_OFFSET))(this);
		}

		::System::Boolean IsSetEventThreshold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS_ISSETEVENTTHRESHOLD_OFFSET))(this);
		}

		::Amazon::S3::MetricsStatus* get_Status()
		{
			return ((::Amazon::S3::MetricsStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_EventThreshold(::Amazon::S3::Model::ReplicationTimeValue* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationTimeValue*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICS_SET_EVENTTHRESHOLD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
