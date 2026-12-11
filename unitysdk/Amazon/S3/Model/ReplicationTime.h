#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ReplicationTimeStatus; }
namespace Amazon::S3::Model { class ReplicationTimeValue; }

#define AMAZON_S3_MODEL_REPLICATIONTIME_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD690120)
#define AMAZON_S3_MODEL_REPLICATIONTIME_GET_TIME_OFFSET UNITYSDK_OFFSET(0xD690200)
#define AMAZON_S3_MODEL_REPLICATIONTIME_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD690140)
#define AMAZON_S3_MODEL_REPLICATIONTIME_ISSETTIME_OFFSET UNITYSDK_OFFSET(0xD6901F0)
#define AMAZON_S3_MODEL_REPLICATIONTIME_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD690210)
#define AMAZON_S3_MODEL_REPLICATIONTIME_SET_TIME_OFFSET UNITYSDK_OFFSET(0xD690220)
#define AMAZON_S3_MODEL_REPLICATIONTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xD690130)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationTime_TypeDefinitionIndex = 52993;

	class ReplicationTime : public ::System::Object
	{
	public:
		::Amazon::S3::ReplicationTimeStatus* status; // 0x10
		::Amazon::S3::Model::ReplicationTimeValue* time; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME__CTOR_OFFSET))(this);
		}

		::Amazon::S3::ReplicationTimeStatus* get_Status()
		{
			return ((::Amazon::S3::ReplicationTimeStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME_ISSETSTATUS_OFFSET))(this);
		}

		::System::Boolean IsSetTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME_ISSETTIME_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationTimeValue* get_Time()
		{
			return ((::Amazon::S3::Model::ReplicationTimeValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME_GET_TIME_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::ReplicationTimeStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ReplicationTimeStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Time(::Amazon::S3::Model::ReplicationTimeValue* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationTimeValue*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIME_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
