#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ReplicationRule; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xD719CC0)
#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_GET_RULES_OFFSET UNITYSDK_OFFSET(0xD719D90)
#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_ISSETROLE_OFFSET UNITYSDK_OFFSET(0xD719CA0)
#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_ISSETRULES_OFFSET UNITYSDK_OFFSET(0xD719CE0)
#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xD719D80)
#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_SET_RULES_OFFSET UNITYSDK_OFFSET(0xD719CD0)
#define AMAZON_S3_MODEL_REPLICATIONCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD719B60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationConfiguration_TypeDefinitionIndex = 53380;

	class ReplicationConfiguration : public ::System::Object
	{
	public:
		::System::String* role; // 0x10
		::System::Collections::Generic::List_1<::Amazon::S3::Model::ReplicationRule*>* rules; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetRole()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_ISSETROLE_OFFSET))(this);
		}

		::System::String* get_Role()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_GET_ROLE_OFFSET))(this);
		}

		::System::Void set_Rules(::System::Collections::Generic::List_1<::Amazon::S3::Model::ReplicationRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::ReplicationRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_SET_RULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_ISSETRULES_OFFSET))(this);
		}

		::System::Void set_Role(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_SET_ROLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::ReplicationRule*>* get_Rules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::ReplicationRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONCONFIGURATION_GET_RULES_OFFSET))(this);
		}
	};
}
