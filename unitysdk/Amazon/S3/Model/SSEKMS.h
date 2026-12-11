#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_SSEKMS_GET_KEYID_OFFSET UNITYSDK_OFFSET(0xD6D5160)
#define AMAZON_S3_MODEL_SSEKMS_ISSETKEYID_OFFSET UNITYSDK_OFFSET(0xD6CBA50)
#define AMAZON_S3_MODEL_SSEKMS_SET_KEYID_OFFSET UNITYSDK_OFFSET(0xD6D5140)
#define AMAZON_S3_MODEL_SSEKMS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D5150)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SSEKMS_TypeDefinitionIndex = 53250;

	class SSEKMS : public ::System::Object
	{
	public:
		::System::String* keyId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMS__CTOR_OFFSET))(this);
		}

		::System::Void set_KeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMS_SET_KEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_KeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMS_GET_KEYID_OFFSET))(this);
		}

		::System::Boolean IsSetKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMS_ISSETKEYID_OFFSET))(this);
		}
	};
}
