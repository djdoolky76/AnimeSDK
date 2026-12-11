#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/Internal/CredentialProfileType.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::CredentialManagement::Internal { class CredentialProfilePropertyMapping; }
namespace Amazon::Util::Internal { class NamedSettingsManager; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_COPYPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD5627E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_COPYPROFILE_OFFSET UNITYSDK_OFFSET(0xD562730)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_LISTPROFILENAMES_OFFSET UNITYSDK_OFFSET(0xD563100)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_LISTPROFILES_OFFSET UNITYSDK_OFFSET(0xD5609D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD561800)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_RENAMEPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD5609B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_RENAMEPROFILE_OFFSET UNITYSDK_OFFSET(0xD560990)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_SETPROFILETYPEFIELD_OFFSET UNITYSDK_OFFSET(0xD562420)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_TRYGETPROFILE_OFFSET UNITYSDK_OFFSET(0xD560C90)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD562750)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5628E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD562800)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int NetSDKCredentialsFile_TypeDefinitionIndex = 40845;

	class NetSDKCredentialsFile : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ReservedPropertyNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NetSDKCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x1160, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::Internal::CredentialProfilePropertyMapping** StaticGet_PropertyMapping()
		{
			return (::Amazon::Runtime::CredentialManagement::Internal::CredentialProfilePropertyMapping**)Il2CppClass::FromTypeDefinitionIndex(NetSDKCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x1168, 2);
		}
		// static const ::System::String* DefaultProfileName; // 0x0
		// static const ::System::String* AWSCredentialsProfileType; // 0x0
		// static const ::System::String* SAMLRoleProfileType; // 0x0
		// static const ::System::String* DefaultConfigurationModeNameField; // 0x0
		// static const ::System::String* RegionField; // 0x0
		// static const ::System::String* EndpointDiscoveryEnabledField; // 0x0
		// static const ::System::String* S3UseArnRegionField; // 0x0
		// static const ::System::String* S3DisableExpressSessionAuthField; // 0x0
		// static const ::System::String* StsRegionalEndpointsField; // 0x0
		// static const ::System::String* S3RegionalEndpointField; // 0x0
		// static const ::System::String* S3DisableMultiRegionAccessPointsField; // 0x0
		// static const ::System::String* RetryModeField; // 0x0
		// static const ::System::String* MaxAttemptsField; // 0x0
		// static const ::System::String* SsoAccountId; // 0x0
		// static const ::System::String* SsoRegion; // 0x0
		// static const ::System::String* SsoRegistrationScopes; // 0x0
		// static const ::System::String* SsoRoleName; // 0x0
		// static const ::System::String* SsoStartUrl; // 0x0
		// static const ::System::String* SsoSession; // 0x0
		// static const ::System::String* EndpointUrlField; // 0x0
		// static const ::System::String* ServicesField; // 0x0
		// static const ::System::String* IgnoreConfiguredEndpointUrlsField; // 0x0
		::Amazon::Util::Internal::NamedSettingsManager* _settingsManager; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE__CCTOR_OFFSET))();
		}

		::System::Void RenameProfile(::System::String* E20F1EAA58770167, ::System::String* E70B193D28E8967E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_RENAMEPROFILE_OFFSET))(this, E20F1EAA58770167, E70B193D28E8967E);
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::CredentialProfile*>* ListProfiles()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::CredentialProfile*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_LISTPROFILES_OFFSET))(this);
		}

		::System::Void RegisterProfile(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_REGISTERPROFILE_OFFSET))(this, FB4CDA1520F3ECBF);
		}

		::System::Boolean TryGetProfile(::System::String* EB1CAD22A29DFFD8, ::Amazon::Runtime::CredentialManagement::CredentialProfile*& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Amazon::Runtime::CredentialManagement::CredentialProfile*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_TRYGETPROFILE_OFFSET))(this, EB1CAD22A29DFFD8, FB4CDA1520F3ECBF);
		}

		static ::System::Void SetProfileTypeField(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA, ::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType A11604764F6DCA35)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_SETPROFILETYPEFIELD_OFFSET))(F1157D99D6AB4BDA, A11604764F6DCA35);
		}

		::System::Void RenameProfile_1(::System::String* E20F1EAA58770167, ::System::String* E70B193D28E8967E, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_RENAMEPROFILE_1_OFFSET))(this, E20F1EAA58770167, E70B193D28E8967E, AA42E5E4C6D1A694);
		}

		::System::Void CopyProfile(::System::String* FAD63C88D05D9491, ::System::String* FF0EAC3A99141369, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_COPYPROFILE_OFFSET))(this, FAD63C88D05D9491, FF0EAC3A99141369, AA42E5E4C6D1A694);
		}

		::System::Void UnregisterProfile(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_UNREGISTERPROFILE_OFFSET))(this, EB1CAD22A29DFFD8);
		}

		::System::Void CopyProfile_1(::System::String* FAD63C88D05D9491, ::System::String* FF0EAC3A99141369)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_COPYPROFILE_1_OFFSET))(this, FAD63C88D05D9491, FF0EAC3A99141369);
		}

		::System::Collections::Generic::List_1<::System::String*>* ListProfileNames()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE_LISTPROFILENAMES_OFFSET))(this);
		}
	};
}
