#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_OWNER_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD765310)
#define AMAZON_S3_MODEL_OWNER_GET_ID_OFFSET UNITYSDK_OFFSET(0xD765320)
#define AMAZON_S3_MODEL_OWNER_ISSETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD765340)
#define AMAZON_S3_MODEL_OWNER_ISSETID_OFFSET UNITYSDK_OFFSET(0xD765330)
#define AMAZON_S3_MODEL_OWNER_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD765370)
#define AMAZON_S3_MODEL_OWNER_SET_ID_OFFSET UNITYSDK_OFFSET(0xD765350)
#define AMAZON_S3_MODEL_OWNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD765360)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Owner_TypeDefinitionIndex = 53577;

	class Owner : public ::System::Object
	{
	public:
		::System::String* _Id_k__BackingField; // 0x10
		::System::String* _DisplayName_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER__CTOR_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER_GET_ID_OFFSET))(this);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER_ISSETID_OFFSET))(this);
		}

		::System::Boolean IsSetDisplayName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER_ISSETDISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DisplayName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNER_SET_DISPLAYNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
