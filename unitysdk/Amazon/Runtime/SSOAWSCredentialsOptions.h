#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class SsoVerificationArguments; }
namespace Amazon::Runtime::SharedInterfaces { class PkceFlowOptions; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_CLIENTNAME_OFFSET UNITYSDK_OFFSET(0xD667390)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_PKCEFLOWOPTIONS_OFFSET UNITYSDK_OFFSET(0xD6673B0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD667360)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SCOPES_OFFSET UNITYSDK_OFFSET(0xD667410)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SESSIONNAME_OFFSET UNITYSDK_OFFSET(0xD6673A0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SSOVERIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD6673D0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SUPPORTSGETTINGNEWTOKEN_OFFSET UNITYSDK_OFFSET(0xD667330)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_CLIENTNAME_OFFSET UNITYSDK_OFFSET(0xD667370)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_PKCEFLOWOPTIONS_OFFSET UNITYSDK_OFFSET(0xD667350)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD667340)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SCOPES_OFFSET UNITYSDK_OFFSET(0xD6673C0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SESSIONNAME_OFFSET UNITYSDK_OFFSET(0xD667380)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SSOVERIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD6673F0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SUPPORTSGETTINGNEWTOKEN_OFFSET UNITYSDK_OFFSET(0xD667400)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6673E0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOAWSCredentialsOptions_TypeDefinitionIndex = 41652;

	class SSOAWSCredentialsOptions : public ::System::Object
	{
	public:
		::System::String* _SessionName_k__BackingField; // 0x10
		::Amazon::Runtime::SharedInterfaces::PkceFlowOptions* _PkceFlowOptions_k__BackingField; // 0x18
		::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>* _SsoVerificationCallback_k__BackingField; // 0x20
		::System::Net::IWebProxy* _ProxySettings_k__BackingField; // 0x28
		::System::String* _ClientName_k__BackingField; // 0x30
		::System::Collections::Generic::IList_1<::System::String*>* _Scopes_k__BackingField; // 0x38
		::System::Boolean _SupportsGettingNewToken_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_SupportsGettingNewToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SUPPORTSGETTINGNEWTOKEN_OFFSET))(this);
		}

		::System::Void set_ProxySettings(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PkceFlowOptions(::Amazon::Runtime::SharedInterfaces::PkceFlowOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SharedInterfaces::PkceFlowOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_PKCEFLOWOPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::IWebProxy* get_ProxySettings()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::System::Void set_ClientName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_CLIENTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SessionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SESSIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_CLIENTNAME_OFFSET))(this);
		}

		::System::String* get_SessionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SESSIONNAME_OFFSET))(this);
		}

		::Amazon::Runtime::SharedInterfaces::PkceFlowOptions* get_PkceFlowOptions()
		{
			return ((::Amazon::Runtime::SharedInterfaces::PkceFlowOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_PKCEFLOWOPTIONS_OFFSET))(this);
		}

		::System::Void set_Scopes(::System::Collections::Generic::IList_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SCOPES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>* get_SsoVerificationCallback()
		{
			return ((::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SSOVERIFICATIONCALLBACK_OFFSET))(this);
		}

		::System::Void set_SsoVerificationCallback(::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Amazon::Runtime::SsoVerificationArguments*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SSOVERIFICATIONCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SupportsGettingNewToken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_SET_SUPPORTSGETTINGNEWTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IList_1<::System::String*>* get_Scopes()
		{
			return ((::System::Collections::Generic::IList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALSOPTIONS_GET_SCOPES_OFFSET))(this);
		}
	};
}
