#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_INITIATOR_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD7393A0)
#define AMAZON_S3_MODEL_INITIATOR_GET_ID_OFFSET UNITYSDK_OFFSET(0xD7393F0)
#define AMAZON_S3_MODEL_INITIATOR_ISSETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD7393C0)
#define AMAZON_S3_MODEL_INITIATOR_ISSETID_OFFSET UNITYSDK_OFFSET(0xD739400)
#define AMAZON_S3_MODEL_INITIATOR_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD7393E0)
#define AMAZON_S3_MODEL_INITIATOR_SET_ID_OFFSET UNITYSDK_OFFSET(0xD7393B0)
#define AMAZON_S3_MODEL_INITIATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD7393D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Initiator_TypeDefinitionIndex = 53456;

	class Initiator : public ::System::Object
	{
	public:
		::System::String* iD; // 0x10
		::System::String* displayName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR__CTOR_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDisplayName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR_ISSETDISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_DisplayName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR_SET_DISPLAYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR_GET_ID_OFFSET))(this);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INITIATOR_ISSETID_OFFSET))(this);
		}
	};
}
