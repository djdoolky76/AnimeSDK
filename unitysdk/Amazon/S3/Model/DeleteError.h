#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEERROR_GET_CODE_OFFSET UNITYSDK_OFFSET(0xD6E19D0)
#define AMAZON_S3_MODEL_DELETEERROR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6E19C0)
#define AMAZON_S3_MODEL_DELETEERROR_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD6E1970)
#define AMAZON_S3_MODEL_DELETEERROR_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6E1980)
#define AMAZON_S3_MODEL_DELETEERROR_SET_CODE_OFFSET UNITYSDK_OFFSET(0xD6E19E0)
#define AMAZON_S3_MODEL_DELETEERROR_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6E19B0)
#define AMAZON_S3_MODEL_DELETEERROR_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD6E19A0)
#define AMAZON_S3_MODEL_DELETEERROR_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6E1990)
#define AMAZON_S3_MODEL_DELETEERROR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1960)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteError_TypeDefinitionIndex = 53280;

	class DeleteError : public ::System::Object
	{
	public:
		::System::String* versionId; // 0x10
		::System::String* key; // 0x18
		::System::String* code; // 0x20
		::System::String* message; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR__CTOR_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_GET_MESSAGE_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Code()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_GET_CODE_OFFSET))(this);
		}

		::System::Void set_Code(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEERROR_SET_CODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
