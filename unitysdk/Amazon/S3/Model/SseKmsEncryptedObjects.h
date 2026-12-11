#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class SseKmsEncryptedObjectsStatus; }

#define AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS_GET_SSEKMSENCRYPTEDOBJECTSSTATUS_OFFSET UNITYSDK_OFFSET(0xD78F490)
#define AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS_ISSETSSEKMSENCRYPTEDOBJECTSSTATUS_OFFSET UNITYSDK_OFFSET(0xD719690)
#define AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS_SET_SSEKMSENCRYPTEDOBJECTSSTATUS_OFFSET UNITYSDK_OFFSET(0xD78F480)
#define AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD774FE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SseKmsEncryptedObjects_TypeDefinitionIndex = 53703;

	class SseKmsEncryptedObjects : public ::System::Object
	{
	public:
		::Amazon::S3::SseKmsEncryptedObjectsStatus* sseKmsEncryptedObjectsStatus; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetSseKmsEncryptedObjectsStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS_ISSETSSEKMSENCRYPTEDOBJECTSSTATUS_OFFSET))(this);
		}

		::System::Void set_SseKmsEncryptedObjectsStatus(::Amazon::S3::SseKmsEncryptedObjectsStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::SseKmsEncryptedObjectsStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS_SET_SSEKMSENCRYPTEDOBJECTSSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::SseKmsEncryptedObjectsStatus* get_SseKmsEncryptedObjectsStatus()
		{
			return ((::Amazon::S3::SseKmsEncryptedObjectsStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSEKMSENCRYPTEDOBJECTS_GET_SSEKMSENCRYPTEDOBJECTSSTATUS_OFFSET))(this);
		}
	};
}
