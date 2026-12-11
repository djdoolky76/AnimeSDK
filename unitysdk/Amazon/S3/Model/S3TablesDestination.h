#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_S3TABLESDESTINATION_GET_TABLEBUCKETARN_OFFSET UNITYSDK_OFFSET(0xD76FEA0)
#define AMAZON_S3_MODEL_S3TABLESDESTINATION_GET_TABLENAME_OFFSET UNITYSDK_OFFSET(0xD76FEC0)
#define AMAZON_S3_MODEL_S3TABLESDESTINATION_ISSETTABLEBUCKETARN_OFFSET UNITYSDK_OFFSET(0xD742660)
#define AMAZON_S3_MODEL_S3TABLESDESTINATION_ISSETTABLENAME_OFFSET UNITYSDK_OFFSET(0xD742680)
#define AMAZON_S3_MODEL_S3TABLESDESTINATION_SET_TABLEBUCKETARN_OFFSET UNITYSDK_OFFSET(0xD76FEB0)
#define AMAZON_S3_MODEL_S3TABLESDESTINATION_SET_TABLENAME_OFFSET UNITYSDK_OFFSET(0xD76FE80)
#define AMAZON_S3_MODEL_S3TABLESDESTINATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD76FE90)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3TablesDestination_TypeDefinitionIndex = 53604;

	class S3TablesDestination : public ::System::Object
	{
	public:
		::System::String* tableName; // 0x10
		::System::String* tableBucketArn; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION__CTOR_OFFSET))(this);
		}

		::System::Void set_TableName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION_SET_TABLENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TableBucketArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION_GET_TABLEBUCKETARN_OFFSET))(this);
		}

		::System::Boolean IsSetTableBucketArn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION_ISSETTABLEBUCKETARN_OFFSET))(this);
		}

		::System::Void set_TableBucketArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION_SET_TABLEBUCKETARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TableName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION_GET_TABLENAME_OFFSET))(this);
		}

		::System::Boolean IsSetTableName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATION_ISSETTABLENAME_OFFSET))(this);
		}
	};
}
