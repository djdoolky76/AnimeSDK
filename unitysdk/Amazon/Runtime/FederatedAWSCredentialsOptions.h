#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class CredentialRequestCallbackArgs; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Net { class NetworkCredential; }
namespace System::Net { class WebProxy; }

#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_CREDENTIALREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD590F20)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_CUSTOMCALLBACKSTATE_OFFSET UNITYSDK_OFFSET(0xD590FF0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD58F4F0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5903D0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_STSREGION_OFFSET UNITYSDK_OFFSET(0xD5902C0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD58F5C0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_CREDENTIALREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD59B1B0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_CUSTOMCALLBACKSTATE_OFFSET UNITYSDK_OFFSET(0xD59B0F0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD580BB0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD59B030)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_STSREGION_OFFSET UNITYSDK_OFFSET(0xD580A30)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD580AF0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD580A10)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FederatedAWSCredentialsOptions_TypeDefinitionIndex = 41048;

	class FederatedAWSCredentialsOptions : public ::System::Object
	{
	public:
		::System::Func_2<::Amazon::Runtime::CredentialRequestCallbackArgs*, ::System::Net::NetworkCredential*>* credentialRequestCallback; // 0x10
		::System::Net::WebProxy* proxySettings; // 0x18
		::System::Object* customCallbackState; // 0x20
		::Amazon::RegionEndpoint* stsRegion; // 0x28
		::System::String* userIdentity; // 0x30
		::System::String* profileName; // 0x38
		::System::Object* syncLock; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Void set_STSRegion(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_STSREGION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::RegionEndpoint* get_STSRegion()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_STSREGION_OFFSET))(this);
		}

		::System::String* get_UserIdentity()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_USERIDENTITY_OFFSET))(this);
		}

		::System::Void set_ProxySettings(::System::Net::WebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomCallbackState(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_CUSTOMCALLBACKSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_CustomCallbackState()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_CUSTOMCALLBACKSTATE_OFFSET))(this);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::WebProxy* get_ProxySettings()
		{
			return ((::System::Net::WebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::System::Func_2<::Amazon::Runtime::CredentialRequestCallbackArgs*, ::System::Net::NetworkCredential*>* get_CredentialRequestCallback()
		{
			return ((::System::Func_2<::Amazon::Runtime::CredentialRequestCallbackArgs*, ::System::Net::NetworkCredential*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_CREDENTIALREQUESTCALLBACK_OFFSET))(this);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_GET_PROFILENAME_OFFSET))(this);
		}

		::System::Void set_CredentialRequestCallback(::System::Func_2<::Amazon::Runtime::CredentialRequestCallbackArgs*, ::System::Net::NetworkCredential*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::Amazon::Runtime::CredentialRequestCallbackArgs*, ::System::Net::NetworkCredential*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_CREDENTIALREQUESTCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UserIdentity(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALSOPTIONS_SET_USERIDENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
