#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ServerSideEncryptionRule; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION_GET_SERVERSIDEENCRYPTIONRULES_OFFSET UNITYSDK_OFFSET(0xD6C8010)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION_ISSETSERVERSIDEENCRYPTIONRULES_OFFSET UNITYSDK_OFFSET(0xD6C7F70)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION_SET_SERVERSIDEENCRYPTIONRULES_OFFSET UNITYSDK_OFFSET(0xD6C7F60)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C8020)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ServerSideEncryptionConfiguration_TypeDefinitionIndex = 53191;

	class ServerSideEncryptionConfiguration : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::ServerSideEncryptionRule*>* serverSideEncryptionRules; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionRules(::System::Collections::Generic::List_1<::Amazon::S3::Model::ServerSideEncryptionRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::ServerSideEncryptionRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION_SET_SERVERSIDEENCRYPTIONRULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetServerSideEncryptionRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION_ISSETSERVERSIDEENCRYPTIONRULES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::ServerSideEncryptionRule*>* get_ServerSideEncryptionRules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::ServerSideEncryptionRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONCONFIGURATION_GET_SERVERSIDEENCRYPTIONRULES_OFFSET))(this);
		}
	};
}
