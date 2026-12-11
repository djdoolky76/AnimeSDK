#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION_GET_REPLICAKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD7801F0)
#define AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION_ISSETREPLICAKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD719770)
#define AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION_SET_REPLICAKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD780200)
#define AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7801E0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int EncryptionConfiguration_TypeDefinitionIndex = 53659;

	class EncryptionConfiguration : public ::System::Object
	{
	public:
		::System::String* replicaKmsKeyID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::String* get_ReplicaKmsKeyID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION_GET_REPLICAKMSKEYID_OFFSET))(this);
		}

		::System::Boolean isSetReplicaKmsKeyID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION_ISSETREPLICAKMSKEYID_OFFSET))(this);
		}

		::System::Void set_ReplicaKmsKeyID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ENCRYPTIONCONFIGURATION_SET_REPLICAKMSKEYID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
