#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class SAMLEndpoint; }
namespace Amazon::Util::Internal { class NamedSettingsManager; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_GETENDPOINT_OFFSET UNITYSDK_OFFSET(0xD580D50)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD5B3F70)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_LISTENDPOINTNAMES_OFFSET UNITYSDK_OFFSET(0xD5B3B00)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_LISTENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD5B3B50)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_REGISTERENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5B4010)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_TRYGETENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5B3DA0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_UNREGISTERENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5B3F80)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD580C70)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int SAMLEndpointManager_TypeDefinitionIndex = 41119;

	class SAMLEndpointManager : public ::System::Object
	{
	public:
		::Amazon::Util::Internal::NamedSettingsManager* settingsManager; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* ListEndpointNames()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_LISTENDPOINTNAMES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::SAMLEndpoint*>* ListEndpoints()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::SAMLEndpoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_LISTENDPOINTS_OFFSET))(this);
		}

		::System::Boolean TryGetEndpoint(::System::String* BFFF45BD8373D44D, ::Amazon::Runtime::CredentialManagement::SAMLEndpoint*& E31D2CAA1DDB9D9D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Amazon::Runtime::CredentialManagement::SAMLEndpoint*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_TRYGETENDPOINT_OFFSET))(this, BFFF45BD8373D44D, E31D2CAA1DDB9D9D);
		}

		static ::System::Boolean get_IsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_GET_ISAVAILABLE_OFFSET))();
		}

		::Amazon::Runtime::CredentialManagement::SAMLEndpoint* GetEndpoint(::System::String* BFFF45BD8373D44D)
		{
			return ((::Amazon::Runtime::CredentialManagement::SAMLEndpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_GETENDPOINT_OFFSET))(this, BFFF45BD8373D44D);
		}

		::System::Void UnregisterEndpoint(::System::String* BFFF45BD8373D44D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_UNREGISTERENDPOINT_OFFSET))(this, BFFF45BD8373D44D);
		}

		::System::Void RegisterEndpoint(::Amazon::Runtime::CredentialManagement::SAMLEndpoint* E31D2CAA1DDB9D9D)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::SAMLEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SAMLENDPOINTMANAGER_REGISTERENDPOINT_OFFSET))(this, E31D2CAA1DDB9D9D);
		}
	};
}
