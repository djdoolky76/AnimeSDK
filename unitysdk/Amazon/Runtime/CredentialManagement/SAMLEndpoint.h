#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/SAMLAuthenticationType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD56A4B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_GET_ENDPOINTURI_OFFSET UNITYSDK_OFFSET(0xD56A4D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD56A150)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SETPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD56A180)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD56A160)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SET_ENDPOINTURI_OFFSET UNITYSDK_OFFSET(0xD56A4C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD56A4A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD56A2B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD56A4E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD56A170)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int SAMLEndpoint_TypeDefinitionIndex = 40889;

	class SAMLEndpoint : public ::System::Object
	{
	public:
		::System::Uri* _EndpointUri_k__BackingField; // 0x10
		::System::String* _Name_k__BackingField; // 0x18
		::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType DefaultAuthenticationType; // 0x20
		::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType _AuthenticationType_k__BackingField; // 0x24

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Uri* BFACC6D51E9DD33F, ::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType A26DEFB2A7392763)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Uri*, ::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BFACC6D51E9DD33F, A26DEFB2A7392763);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::String* BFACC6D51E9DD33F, ::System::String* A26DEFB2A7392763)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, BFACC6D51E9DD33F, A26DEFB2A7392763);
		}

		::System::Void _ctor_2(::System::String* E72BDBB74FF9E4A2, ::System::Uri* BFACC6D51E9DD33F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT__CTOR_2_OFFSET))(this, E72BDBB74FF9E4A2, BFACC6D51E9DD33F);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_GET_NAME_OFFSET))(this);
		}

		::System::Void set_AuthenticationType(::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SET_AUTHENTICATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType get_AuthenticationType()
		{
			return ((::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_GET_AUTHENTICATIONTYPE_OFFSET))(this);
		}

		::System::Void set_EndpointUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SET_ENDPOINTURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_EndpointUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_GET_ENDPOINTURI_OFFSET))(this);
		}

		::System::Void SetProperties(::System::String* E72BDBB74FF9E4A2, ::System::Uri* BFACC6D51E9DD33F, ::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType A26DEFB2A7392763)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Uri*, ::Amazon::Runtime::CredentialManagement::SAMLAuthenticationType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINT_SETPROPERTIES_OFFSET))(this, E72BDBB74FF9E4A2, BFACC6D51E9DD33F, A26DEFB2A7392763);
		}
	};
}
