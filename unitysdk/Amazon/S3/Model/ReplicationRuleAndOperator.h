#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class Tag; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD7C7520)
#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xD7C7530)
#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD7C75E0)
#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_ISSETTAGS_OFFSET UNITYSDK_OFFSET(0xD7C7540)
#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD7C7510)
#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_SET_TAGS_OFFSET UNITYSDK_OFFSET(0xD7C7500)
#define AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD79C2A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationRuleAndOperator_TypeDefinitionIndex = 53805;

	class ReplicationRuleAndOperator : public ::System::Object
	{
	public:
		::System::String* prefix; // 0x10
		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* tags; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR__CTOR_OFFSET))(this);
		}

		::System::Void set_Tags(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_SET_TAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_GET_PREFIX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* get_Tags()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_GET_TAGS_OFFSET))(this);
		}

		::System::Boolean IsSetTags()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_ISSETTAGS_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONRULEANDOPERATOR_ISSETPREFIX_OFFSET))(this);
		}
	};
}
