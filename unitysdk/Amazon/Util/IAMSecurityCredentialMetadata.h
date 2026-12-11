#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_ACCESSKEYID_OFFSET UNITYSDK_OFFSET(0xD582170)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_CODE_OFFSET UNITYSDK_OFFSET(0xD5820E0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD582140)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_LASTUPDATED_OFFSET UNITYSDK_OFFSET(0xD5821B0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD5821C0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_SECRETACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD582150)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD5820F0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD5820D0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_ACCESSKEYID_OFFSET UNITYSDK_OFFSET(0xD582160)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_CODE_OFFSET UNITYSDK_OFFSET(0xD582180)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD5821A0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_LASTUPDATED_OFFSET UNITYSDK_OFFSET(0xD5821D0)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD582120)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_SECRETACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD582190)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD582130)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD582110)
#define AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD582100)

namespace Amazon::Util
{
	inline static constexpr unsigned int IAMSecurityCredentialMetadata_TypeDefinitionIndex = 40940;

	class IAMSecurityCredentialMetadata : public ::System::Object
	{
	public:
		::System::String* _SecretAccessKey_k__BackingField; // 0x10
		::System::String* _Message_k__BackingField; // 0x18
		::System::String* _Type_k__BackingField; // 0x20
		::System::String* _AccessKeyId_k__BackingField; // 0x28
		::System::String* _Token_k__BackingField; // 0x30
		::System::String* _Code_k__BackingField; // 0x38
		::System::DateTime _LastUpdated_k__BackingField; // 0x40
		::System::DateTime _Expiration_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA__CTOR_OFFSET))(this);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_TYPE_OFFSET))(this);
		}

		::System::String* get_Code()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_CODE_OFFSET))(this);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_TOKEN_OFFSET))(this);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_Expiration()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_EXPIRATION_OFFSET))(this);
		}

		::System::String* get_SecretAccessKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_SECRETACCESSKEY_OFFSET))(this);
		}

		::System::Void set_AccessKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_ACCESSKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AccessKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_ACCESSKEYID_OFFSET))(this);
		}

		::System::Void set_Code(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_CODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SecretAccessKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_SECRETACCESSKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Expiration(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_EXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_LastUpdated()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_LASTUPDATED_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void set_LastUpdated(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMSECURITYCREDENTIALMETADATA_SET_LASTUPDATED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
