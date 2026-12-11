#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RefreshingAWSCredentials.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class FederatedAWSCredentialsOptions; }
namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime { class SAMLImmutableCredentials; }
namespace Amazon::Runtime::CredentialManagement { class SAMLEndpoint; }
namespace Amazon::Runtime::CredentialManagement::Internal { class SAMLRoleSessionManager; }
namespace System { class String; }
namespace System::Net { class ICredentials; }

#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0xD58F850)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_CLEARCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD58F830)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD590620)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GETROLESESSIONNAME_OFFSET UNITYSDK_OFFSET(0xD58F1A0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD58F6B0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD58F690)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GET_SAMLENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58F820)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_REGISTERROLESESSION_OFFSET UNITYSDK_OFFSET(0xD58F6C0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD58F6A0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_SET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD58F810)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_SET_SAMLENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58F840)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_TRYGETROLESESSION_OFFSET UNITYSDK_OFFSET(0xD590EC0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD591360)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5905B0)
#define AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5810F0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FederatedAWSCredentials_TypeDefinitionIndex = 41017;

	class FederatedAWSCredentials : public ::Amazon::Runtime::RefreshingAWSCredentials
	{
	public:
		static ::Amazon::RegionEndpoint** StaticGet_DefaultSTSClientRegion()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(FederatedAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x11D0, 2);
		}
		static ::System::TimeSpan* StaticGet_DefaultPreemptExpiryTime()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(FederatedAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x128, 1);
		}
		static ::System::TimeSpan* StaticGet_MaximumCredentialTimespan()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(FederatedAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x130, 1);
		}
		// static const ::System::Int32 MaxAuthenticationRetries = 0x3; // 0x0
		::Amazon::Runtime::FederatedAWSCredentialsOptions* _Options_k__BackingField; // 0x38
		::Amazon::Runtime::CredentialManagement::SAMLEndpoint* _SAMLEndpoint_k__BackingField; // 0x40
		::Amazon::Runtime::CredentialManagement::Internal::SAMLRoleSessionManager* sessionManager; // 0x48
		::System::String* _RoleArn_k__BackingField; // 0x50

		::System::Void _ctor(::Amazon::Runtime::CredentialManagement::SAMLEndpoint* E31D2CAA1DDB9D9D, ::System::String* ACDAA2B735D2FFE1, ::Amazon::Runtime::FederatedAWSCredentialsOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::SAMLEndpoint*, ::System::String*, ::Amazon::Runtime::FederatedAWSCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS__CTOR_OFFSET))(this, E31D2CAA1DDB9D9D, ACDAA2B735D2FFE1, ACC27FDF5E202582);
		}

		::System::Void _ctor_1(::Amazon::Runtime::CredentialManagement::SAMLEndpoint* E31D2CAA1DDB9D9D, ::System::String* ACDAA2B735D2FFE1)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::SAMLEndpoint*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS__CTOR_1_OFFSET))(this, E31D2CAA1DDB9D9D, ACDAA2B735D2FFE1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS__CCTOR_OFFSET))();
		}

		::System::String* GetRoleSessionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GETROLESESSIONNAME_OFFSET))(this);
		}

		::System::String* get_RoleArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GET_ROLEARN_OFFSET))(this);
		}

		::System::Void set_Options(::Amazon::Runtime::FederatedAWSCredentialsOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::FederatedAWSCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::FederatedAWSCredentialsOptions* get_Options()
		{
			return ((::Amazon::Runtime::FederatedAWSCredentialsOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GET_OPTIONS_OFFSET))(this);
		}

		::System::Void RegisterRoleSession(::Amazon::Runtime::SAMLImmutableCredentials* AC43F3312F6FEE28)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SAMLImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_REGISTERROLESESSION_OFFSET))(this, AC43F3312F6FEE28);
		}

		::System::Void set_RoleArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_SET_ROLEARN_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::CredentialManagement::SAMLEndpoint* get_SAMLEndpoint()
		{
			return ((::Amazon::Runtime::CredentialManagement::SAMLEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GET_SAMLENDPOINT_OFFSET))(this);
		}

		::System::Void ClearCredentials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_CLEARCREDENTIALS_OFFSET))(this);
		}

		::System::Void set_SAMLEndpoint(::Amazon::Runtime::CredentialManagement::SAMLEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::SAMLEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_SET_SAMLENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* Authenticate(::System::Net::ICredentials* BBB65B1CDDDFD4AB)
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_AUTHENTICATE_OFFSET))(this, BBB65B1CDDDFD4AB);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}

		::System::Boolean TryGetRoleSession(::Amazon::Runtime::SAMLImmutableCredentials*& AC43F3312F6FEE28)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::SAMLImmutableCredentials*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAWSCREDENTIALS_TRYGETROLESESSION_OFFSET))(this, AC43F3312F6FEE28);
		}
	};
}
