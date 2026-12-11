#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class BucketLocationConstraint; }
namespace Amazon::S3::Model { class BucketInfo; }
namespace Amazon::S3::Model { class LocationInfo; }

#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_GET_BUCKETINFO_OFFSET UNITYSDK_OFFSET(0xD6C47C0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_GET_LOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xD6C46B0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD6C46E0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_ISSETBUCKETINFO_OFFSET UNITYSDK_OFFSET(0xD6C46C0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_ISSETLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xD6C46F0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_ISSETLOCATION_OFFSET UNITYSDK_OFFSET(0xD6C4690)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_SET_BUCKETINFO_OFFSET UNITYSDK_OFFSET(0xD6C46A0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_SET_LOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xD6C46D0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD6C47B0)
#define AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C47A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketConfiguration_TypeDefinitionIndex = 53170;

	class PutBucketConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::Model::LocationInfo* _location; // 0x10
		::Amazon::S3::Model::BucketInfo* _bucketInfo; // 0x18
		::Amazon::S3::BucketLocationConstraint* _bucketLocationConstraint; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetLocation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_ISSETLOCATION_OFFSET))(this);
		}

		::System::Void set_BucketInfo(::Amazon::S3::Model::BucketInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::BucketInfo*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_SET_BUCKETINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::BucketLocationConstraint* get_LocationConstraint()
		{
			return ((::Amazon::S3::BucketLocationConstraint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_GET_LOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean IsSetBucketInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_ISSETBUCKETINFO_OFFSET))(this);
		}

		::System::Void set_LocationConstraint(::Amazon::S3::BucketLocationConstraint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::BucketLocationConstraint*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_SET_LOCATIONCONSTRAINT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::LocationInfo* get_Location()
		{
			return ((::Amazon::S3::Model::LocationInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_GET_LOCATION_OFFSET))(this);
		}

		::System::Boolean IsSetLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_ISSETLOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Void set_Location(::Amazon::S3::Model::LocationInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LocationInfo*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::BucketInfo* get_BucketInfo()
		{
			return ((::Amazon::S3::Model::BucketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETCONFIGURATION_GET_BUCKETINFO_OFFSET))(this);
		}
	};
}
