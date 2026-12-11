#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class BucketType; }
namespace Amazon::S3 { class DataRedundancy; }

#define AMAZON_S3_MODEL_BUCKETINFO_GET_DATAREDUNDANCY_OFFSET UNITYSDK_OFFSET(0xD7A6E80)
#define AMAZON_S3_MODEL_BUCKETINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD7A6E70)
#define AMAZON_S3_MODEL_BUCKETINFO_ISSETDATAREDUNDANCY_OFFSET UNITYSDK_OFFSET(0xD7A6EA0)
#define AMAZON_S3_MODEL_BUCKETINFO_ISSETTYPE_OFFSET UNITYSDK_OFFSET(0xD7A6DB0)
#define AMAZON_S3_MODEL_BUCKETINFO_SET_DATAREDUNDANCY_OFFSET UNITYSDK_OFFSET(0xD7A6F50)
#define AMAZON_S3_MODEL_BUCKETINFO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD7A6E60)
#define AMAZON_S3_MODEL_BUCKETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A6E90)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int BucketInfo_TypeDefinitionIndex = 53757;

	class BucketInfo : public ::System::Object
	{
	public:
		::Amazon::S3::DataRedundancy* _dataRedundancy; // 0x10
		::Amazon::S3::BucketType* _type; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO_ISSETTYPE_OFFSET))(this);
		}

		::System::Void set_Type(::Amazon::S3::BucketType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::BucketType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::BucketType* get_Type()
		{
			return ((::Amazon::S3::BucketType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO_GET_TYPE_OFFSET))(this);
		}

		::Amazon::S3::DataRedundancy* get_DataRedundancy()
		{
			return ((::Amazon::S3::DataRedundancy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO_GET_DATAREDUNDANCY_OFFSET))(this);
		}

		::System::Boolean IsSetDataRedundancy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO_ISSETDATAREDUNDANCY_OFFSET))(this);
		}

		::System::Void set_DataRedundancy(::Amazon::S3::DataRedundancy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::DataRedundancy*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETINFO_SET_DATAREDUNDANCY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
