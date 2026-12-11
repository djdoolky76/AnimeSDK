#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class AnalyticsS3BucketDestination; }

#define AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION_GET_S3BUCKETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD6CCD40)
#define AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION_ISSETS3BUCKETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD6CCD50)
#define AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION_SET_S3BUCKETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD6CCD30)
#define AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CCD20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsExportDestination_TypeDefinitionIndex = 53212;

	class AnalyticsExportDestination : public ::System::Object
	{
	public:
		::Amazon::S3::Model::AnalyticsS3BucketDestination* analyticsS3BucketDestination; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION__CTOR_OFFSET))(this);
		}

		::System::Void set_S3BucketDestination(::Amazon::S3::Model::AnalyticsS3BucketDestination* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsS3BucketDestination*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION_SET_S3BUCKETDESTINATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::AnalyticsS3BucketDestination* get_S3BucketDestination()
		{
			return ((::Amazon::S3::Model::AnalyticsS3BucketDestination*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION_GET_S3BUCKETDESTINATION_OFFSET))(this);
		}

		::System::Boolean IsSetS3BucketDestination()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSEXPORTDESTINATION_ISSETS3BUCKETDESTINATION_OFFSET))(this);
		}
	};
}
