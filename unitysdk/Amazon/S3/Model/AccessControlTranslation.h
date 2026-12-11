#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class OwnerOverride; }

#define AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD7C58E0)
#define AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION_ISSETOWNER_OFFSET UNITYSDK_OFFSET(0xD7C5900)
#define AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD7C58F0)
#define AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C58D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AccessControlTranslation_TypeDefinitionIndex = 53792;

	class AccessControlTranslation : public ::System::Object
	{
	public:
		::Amazon::S3::OwnerOverride* owner; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::OwnerOverride* get_Owner()
		{
			return ((::Amazon::S3::OwnerOverride*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Owner(::Amazon::S3::OwnerOverride* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::OwnerOverride*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ACCESSCONTROLTRANSLATION_ISSETOWNER_OFFSET))(this);
		}
	};
}
