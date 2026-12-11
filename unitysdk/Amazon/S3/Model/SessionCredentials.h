#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_ACCESSKEYID_OFFSET UNITYSDK_OFFSET(0xD6AF6B0)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6AF6C0)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_SECRETACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD6AF730)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_SESSIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD6AF760)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETACCESSKEYID_OFFSET UNITYSDK_OFFSET(0xD6AF6E0)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6AF6F0)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETSECRETACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD6AF780)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETSESSIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD6AF740)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_ACCESSKEYID_OFFSET UNITYSDK_OFFSET(0xD6AF6D0)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6AF710)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_SECRETACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD6AF700)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_SESSIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD6AF750)
#define AMAZON_S3_MODEL_SESSIONCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AF770)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SessionCredentials_TypeDefinitionIndex = 53068;

	class SessionCredentials : public ::System::Object
	{
	public:
		::System::String* _sessionToken; // 0x10
		::System::String* _secretAccessKey; // 0x18
		::System::String* _accessKeyId; // 0x20
		::System::Nullable_1<::System::DateTime> _expiration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS__CTOR_OFFSET))(this);
		}

		::System::String* get_AccessKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_ACCESSKEYID_OFFSET))(this);
		}

		::System::DateTime get_Expiration()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_EXPIRATION_OFFSET))(this);
		}

		::System::Void set_AccessKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_ACCESSKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAccessKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETACCESSKEYID_OFFSET))(this);
		}

		::System::Boolean IsSetExpiration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETEXPIRATION_OFFSET))(this);
		}

		::System::Void set_SecretAccessKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_SECRETACCESSKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Expiration(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_EXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SecretAccessKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_SECRETACCESSKEY_OFFSET))(this);
		}

		::System::Boolean IsSetSessionToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETSESSIONTOKEN_OFFSET))(this);
		}

		::System::Void set_SessionToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_SET_SESSIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SessionToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_GET_SESSIONTOKEN_OFFSET))(this);
		}

		::System::Boolean IsSetSecretAccessKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SESSIONCREDENTIALS_ISSETSECRETACCESSKEY_OFFSET))(this);
		}
	};
}
