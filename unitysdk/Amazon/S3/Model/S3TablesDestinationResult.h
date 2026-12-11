#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLEARN_OFFSET UNITYSDK_OFFSET(0xD781A40)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLEBUCKETARN_OFFSET UNITYSDK_OFFSET(0xD781A90)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLENAMESPACE_OFFSET UNITYSDK_OFFSET(0xD781A70)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLENAME_OFFSET UNITYSDK_OFFSET(0xD781AA0)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLEARN_OFFSET UNITYSDK_OFFSET(0xD781A30)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLEBUCKETARN_OFFSET UNITYSDK_OFFSET(0xD781A50)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLENAMESPACE_OFFSET UNITYSDK_OFFSET(0xD781A20)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLENAME_OFFSET UNITYSDK_OFFSET(0xD781A60)
#define AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD781A80)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3TablesDestinationResult_TypeDefinitionIndex = 53669;

	class S3TablesDestinationResult : public ::System::Object
	{
	public:
		::System::String* tableNamespace; // 0x10
		::System::String* tableArn; // 0x18
		::System::String* tableName; // 0x20
		::System::String* tableBucketArn; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT__CTOR_OFFSET))(this);
		}

		::System::Void set_TableNamespace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLENAMESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TableArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLEARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TableArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLEARN_OFFSET))(this);
		}

		::System::Void set_TableBucketArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLEBUCKETARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TableName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_SET_TABLENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TableNamespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLENAMESPACE_OFFSET))(this);
		}

		::System::String* get_TableBucketArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLEBUCKETARN_OFFSET))(this);
		}

		::System::String* get_TableName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3TABLESDESTINATIONRESULT_GET_TABLENAME_OFFSET))(this);
		}
	};
}
