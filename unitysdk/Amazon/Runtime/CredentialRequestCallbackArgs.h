#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_CUSTOMSTATE_OFFSET UNITYSDK_OFFSET(0xD65D4B0)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_PREVIOUSAUTHENTICATIONFAILED_OFFSET UNITYSDK_OFFSET(0xD65D4F0)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD65D4E0)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD65D500)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_CUSTOMSTATE_OFFSET UNITYSDK_OFFSET(0xD65D4C0)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_PREVIOUSAUTHENTICATIONFAILED_OFFSET UNITYSDK_OFFSET(0xD65D510)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD65D4A0)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD65D4D0)
#define AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD65D490)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int CredentialRequestCallbackArgs_TypeDefinitionIndex = 41592;

	class CredentialRequestCallbackArgs : public ::System::Object
	{
	public:
		::System::String* _UserIdentity_k__BackingField; // 0x10
		::System::String* _ProfileName_k__BackingField; // 0x18
		::System::Object* _CustomState_k__BackingField; // 0x20
		::System::Boolean _PreviousAuthenticationFailed_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS__CTOR_OFFSET))(this);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_CustomState()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_CUSTOMSTATE_OFFSET))(this);
		}

		::System::Void set_CustomState(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_CUSTOMSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UserIdentity(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_USERIDENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_PROFILENAME_OFFSET))(this);
		}

		::System::Boolean get_PreviousAuthenticationFailed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_PREVIOUSAUTHENTICATIONFAILED_OFFSET))(this);
		}

		::System::String* get_UserIdentity()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_GET_USERIDENTITY_OFFSET))(this);
		}

		::System::Void set_PreviousAuthenticationFailed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALREQUESTCALLBACKARGS_SET_PREVIOUSAUTHENTICATIONFAILED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
