#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/Internal/CredentialProfileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::CredentialManagement::Internal { class CredentialProfilePropertyMapping; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::Internal::Util { class ProfileIniFile; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_COPYPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD63C5C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_COPYPROFILE_OFFSET UNITYSDK_OFFSET(0xD63C5B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_CONFIGFILEPATH_OFFSET UNITYSDK_OFFSET(0xD63C860)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_DEFAULTCONFIGFILEPATH_OFFSET UNITYSDK_OFFSET(0xD6409E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_DEFAULTFILEPATH_OFFSET UNITYSDK_OFFSET(0xD63C870)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD640B20)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_ISSUPPORTEDPROFILETYPE_OFFSET UNITYSDK_OFFSET(0xD63C530)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_LISTALLPROFILENAMES_OFFSET UNITYSDK_OFFSET(0xD640A20)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_LISTPROFILENAMES_OFFSET UNITYSDK_OFFSET(0xD63DFE0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_LISTPROFILES_OFFSET UNITYSDK_OFFSET(0xD6285B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_REFRESH_OFFSET UNITYSDK_OFFSET(0xD63C8B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_REGISTERPROFILEINTERNAL_OFFSET UNITYSDK_OFFSET(0xD63C980)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD627E10)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_RENAMEPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD63C7F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_RENAMEPROFILE_OFFSET UNITYSDK_OFFSET(0xD63C780)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SETUPFILEPATH_OFFSET UNITYSDK_OFFSET(0xD63DD20)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_CONFIGFILEPATH_OFFSET UNITYSDK_OFFSET(0xD63DD10)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_DEFAULTCONFIGFILEPATH_OFFSET UNITYSDK_OFFSET(0xD63E670)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_DEFAULTFILEPATH_OFFSET UNITYSDK_OFFSET(0xD63DF80)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD63E660)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_TRYGETPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD6396F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_TRYGETPROFILE_OFFSET UNITYSDK_OFFSET(0xD6282D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_TRYGETSECTION_OFFSET UNITYSDK_OFFSET(0xD640380)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD63E600)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_UPDATECONFIGSECTIONSFROMPROFILE_OFFSET UNITYSDK_OFFSET(0xD63E150)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD63EAD0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD640AB0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD627D90)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int SharedCredentialsFile_TypeDefinitionIndex = 41503;

	class SharedCredentialsFile : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>** StaticGet_ProfileTypeWhitelist()
		{
			return (::System::Collections::Generic::HashSet_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28B8, 2);
		}
		static ::System::String** StaticGet__DefaultConfigFilePath_k__BackingField()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28C0, 2);
		}
		static ::System::String** StaticGet_DefaultDirectory()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28C8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ReservedPropertyNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28D0, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::Internal::CredentialProfilePropertyMapping** StaticGet_PropertyMapping()
		{
			return (::Amazon::Runtime::CredentialManagement::Internal::CredentialProfilePropertyMapping**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28D8, 2);
		}
		static ::System::String** StaticGet_DefaultConfigDirectory()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28E0, 2);
		}
		static ::System::String** StaticGet__DefaultFilePath_k__BackingField()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile_TypeDefinitionIndex)->GetStaticField(0x28E8, 2);
		}
		// static const ::System::String* DefaultProfileName; // 0x0
		// static const ::System::String* SharedCredentialsFileEnvVar; // 0x0
		// static const ::System::String* SharedConfigFileEnvVar; // 0x0
		// static const ::System::String* ToolkitArtifactGuidField; // 0x0
		// static const ::System::String* RegionField; // 0x0
		// static const ::System::String* EndpointDiscoveryEnabledField; // 0x0
		// static const ::System::String* ConfigFileName; // 0x0
		// static const ::System::String* DefaultDirectoryName; // 0x0
		// static const ::System::String* DefaultFileName; // 0x0
		// static const ::System::String* DefaultConfigurationModeField; // 0x0
		// static const ::System::String* CredentialProcess; // 0x0
		// static const ::System::String* StsRegionalEndpointsField; // 0x0
		// static const ::System::String* S3UseArnRegionField; // 0x0
		// static const ::System::String* S3DisableExpressSessionAuthField; // 0x0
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
		// static const ::System::String* EC2MetadataServiceEndpointField; // 0x0
		// static const ::System::String* EC2MetadataServiceEndpointModeField; // 0x0
		// static const ::System::String* EC2MetadataV1DisabledField; // 0x0
		// static const ::System::String* UseDualstackEndpointField; // 0x0
		// static const ::System::String* UseFIPSEndpointField; // 0x0
		// static const ::System::String* EndpointUrlField; // 0x0
		// static const ::System::String* ServicesField; // 0x0
		// static const ::System::String* IgnoreConfiguredEndpointUrlsField; // 0x0
		// static const ::System::String* DisableRequestCompressionField; // 0x0
		// static const ::System::String* RequestMinCompressionSizeBytesField; // 0x0
		// static const ::System::String* ClientAppIdField; // 0x0
		// static const ::System::String* AccountIdEndpointModeField; // 0x0
		// static const ::System::String* RequestChecksumCalculationField; // 0x0
		// static const ::System::String* ResponseChecksumValidationField; // 0x0
		::System::String* _FilePath_k__BackingField; // 0x10
		::Amazon::Runtime::Internal::Util::ProfileIniFile* _configFile; // 0x18
		::Amazon::Runtime::Internal::Util::ProfileIniFile* _credentialsFile; // 0x20
		::System::String* _ConfigFilePath_k__BackingField; // 0x28
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE__CTOR_OFFSET))(this, F70FDBCF6787E861);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE__CTOR_1_OFFSET))(this);
		}

		::System::Boolean TryGetProfile(::System::String* EB1CAD22A29DFFD8, ::Amazon::Runtime::CredentialManagement::CredentialProfile*& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Amazon::Runtime::CredentialManagement::CredentialProfile*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_TRYGETPROFILE_OFFSET))(this, EB1CAD22A29DFFD8, FB4CDA1520F3ECBF);
		}

		static ::System::Boolean IsSupportedProfileType(::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> A11604764F6DCA35)
		{
			return ((::System::Boolean(*)(::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_ISSUPPORTEDPROFILETYPE_OFFSET))(A11604764F6DCA35);
		}

		::System::Void CopyProfile(::System::String* FAD63C88D05D9491, ::System::String* FF0EAC3A99141369)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_COPYPROFILE_OFFSET))(this, FAD63C88D05D9491, FF0EAC3A99141369);
		}

		::System::Void RenameProfile(::System::String* E20F1EAA58770167, ::System::String* E70B193D28E8967E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_RENAMEPROFILE_OFFSET))(this, E20F1EAA58770167, E70B193D28E8967E);
		}

		::System::String* get_ConfigFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_CONFIGFILEPATH_OFFSET))(this);
		}

		static ::System::String* get_DefaultFilePath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_DEFAULTFILEPATH_OFFSET))();
		}

		::System::Void RegisterProfile(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_REGISTERPROFILE_OFFSET))(this, FB4CDA1520F3ECBF);
		}

		::System::Void set_ConfigFilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_CONFIGFILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetUpFilePath(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SETUPFILEPATH_OFFSET))(this, F70FDBCF6787E861);
		}

		static ::System::Void set_DefaultFilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_DEFAULTFILEPATH_OFFSET))(E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::String*>* ListProfileNames()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_LISTPROFILENAMES_OFFSET))(this);
		}

		::System::Void UpdateConfigSectionsFromProfile(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A1C12CE4566FB9D3)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_UPDATECONFIGSECTIONSFROMPROFILE_OFFSET))(this, FB4CDA1520F3ECBF, A1C12CE4566FB9D3);
		}

		::System::Void UnregisterProfile(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_UNREGISTERPROFILE_OFFSET))(this, EB1CAD22A29DFFD8);
		}

		::System::Void RenameProfile_1(::System::String* E20F1EAA58770167, ::System::String* E70B193D28E8967E, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_RENAMEPROFILE_1_OFFSET))(this, E20F1EAA58770167, E70B193D28E8967E, AA42E5E4C6D1A694);
		}

		::System::Void set_FilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_FILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void set_DefaultConfigFilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_SET_DEFAULTCONFIGFILEPATH_OFFSET))(E195662459BB85EA);
		}

		::System::Void CopyProfile_1(::System::String* FAD63C88D05D9491, ::System::String* FF0EAC3A99141369, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_COPYPROFILE_1_OFFSET))(this, FAD63C88D05D9491, FF0EAC3A99141369, AA42E5E4C6D1A694);
		}

		::System::Void RegisterProfileInternal(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_REGISTERPROFILEINTERNAL_OFFSET))(this, FB4CDA1520F3ECBF);
		}

		::System::Boolean TryGetProfile_1(::System::String* EB1CAD22A29DFFD8, ::System::Boolean F3AFE41EBD42289C, ::System::Boolean F8EA2ADA1CC06BA0, ::System::Boolean EA0690EE5A33F2B5, ::Amazon::Runtime::CredentialManagement::CredentialProfile*& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Amazon::Runtime::CredentialManagement::CredentialProfile*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_TRYGETPROFILE_1_OFFSET))(this, EB1CAD22A29DFFD8, F3AFE41EBD42289C, F8EA2ADA1CC06BA0, EA0690EE5A33F2B5, FB4CDA1520F3ECBF);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_REFRESH_OFFSET))(this);
		}

		static ::System::String* get_DefaultConfigFilePath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_DEFAULTCONFIGFILEPATH_OFFSET))();
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::CredentialProfile*>* ListProfiles()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::CredentialProfile*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_LISTPROFILES_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::String*>* ListAllProfileNames()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_LISTALLPROFILENAMES_OFFSET))(this);
		}

		::System::Boolean TryGetSection(::System::String* BB3D9E5B6F039600, ::System::Boolean F8EA2ADA1CC06BA0, ::System::Boolean EA0690EE5A33F2B5, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& EA61E7A04BD615F1, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*& E84A40AFD808D7C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_TRYGETSECTION_OFFSET))(this, BB3D9E5B6F039600, F8EA2ADA1CC06BA0, EA0690EE5A33F2B5, EA61E7A04BD615F1, E84A40AFD808D7C7);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE_GET_FILEPATH_OFFSET))(this);
		}
	};
}
