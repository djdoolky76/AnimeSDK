#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace System { class String; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_GET_SSOTOKENFILEPATH_OFFSET UNITYSDK_OFFSET(0xD54FBE0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_GET_SSOTOKEN_OFFSET UNITYSDK_OFFSET(0xD54FBF0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_SET_SSOTOKENFILEPATH_OFFSET UNITYSDK_OFFSET(0xD54FBC0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_SET_SSOTOKEN_OFFSET UNITYSDK_OFFSET(0xD54FBD0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD54FC00)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenFile_TypeDefinitionIndex = 40814;

	class SSOTokenFile : public ::System::Object
	{
	public:
		::System::String* _SsoTokenFilePath_k__BackingField; // 0x10
		::Amazon::Runtime::Credentials::Internal::SsoToken* _SsoToken_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE__CTOR_OFFSET))(this);
		}

		::System::Void set_SsoTokenFilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_SET_SSOTOKENFILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SsoToken(::Amazon::Runtime::Credentials::Internal::SsoToken* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_SET_SSOTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SsoTokenFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_GET_SSOTOKENFILEPATH_OFFSET))(this);
		}

		::Amazon::Runtime::Credentials::Internal::SsoToken* get_SsoToken()
		{
			return ((::Amazon::Runtime::Credentials::Internal::SsoToken*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILE_GET_SSOTOKEN_OFFSET))(this);
		}
	};
}
