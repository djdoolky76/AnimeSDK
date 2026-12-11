#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class BucketAccelerateStatus; }

#define AMAZON_S3_MODEL_ACCELERATECONFIGURATION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD694BC0)
#define AMAZON_S3_MODEL_ACCELERATECONFIGURATION_ISSETBUCKETACCELERATESTATUS_OFFSET UNITYSDK_OFFSET(0xD694AF0)
#define AMAZON_S3_MODEL_ACCELERATECONFIGURATION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD694BB0)
#define AMAZON_S3_MODEL_ACCELERATECONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD694BA0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AccelerateConfiguration_TypeDefinitionIndex = 53000;

	class AccelerateConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::BucketAccelerateStatus* status; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCELERATECONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetBucketAccelerateStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCELERATECONFIGURATION_ISSETBUCKETACCELERATESTATUS_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::BucketAccelerateStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::BucketAccelerateStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCELERATECONFIGURATION_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::BucketAccelerateStatus* get_Status()
		{
			return ((::Amazon::S3::BucketAccelerateStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCELERATECONFIGURATION_GET_STATUS_OFFSET))(this);
		}
	};
}
