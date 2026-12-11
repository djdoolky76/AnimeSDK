#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ReplicationRuleAndOperator; }
namespace Amazon::S3::Model { class Tag; }
namespace System { class String; }

#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_GET_AND_OFFSET UNITYSDK_OFFSET(0xD6DBCB0)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6DBCA0)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD6DBCD0)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_ISSETAND_OFFSET UNITYSDK_OFFSET(0xD6DBC70)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD6DBC50)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_ISSETTAG_OFFSET UNITYSDK_OFFSET(0xD6DBC80)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_SET_AND_OFFSET UNITYSDK_OFFSET(0xD6DBCC0)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6DBCE0)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER_SET_TAG_OFFSET UNITYSDK_OFFSET(0xD6DBC90)
#define AMAZON_S3_MODEL_REPLICATIONRULEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD69B4D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationRuleFilter_TypeDefinitionIndex = 53256;

	class ReplicationRuleFilter : public ::System::Object
	{
	public:
		::System::String* prefix; // 0x10
		::Amazon::S3::Model::Tag* tag; // 0x18
		::Amazon::S3::Model::ReplicationRuleAndOperator* and_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_ISSETPREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetAnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_ISSETAND_OFFSET))(this);
		}

		::System::Boolean IsSetTag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_ISSETTAG_OFFSET))(this);
		}

		::System::Void set_Tag(::Amazon::S3::Model::Tag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tag*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_GET_PREFIX_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationRuleAndOperator* get_And()
		{
			return ((::Amazon::S3::Model::ReplicationRuleAndOperator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_GET_AND_OFFSET))(this);
		}

		::System::Void set_And(::Amazon::S3::Model::ReplicationRuleAndOperator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationRuleAndOperator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_SET_AND_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::Tag* get_Tag()
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_GET_TAG_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEFILTER_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
