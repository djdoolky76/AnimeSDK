#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/Internal/CredentialProfileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfileOptions; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_DETECTPROFILETYPE_OFFSET UNITYSDK_OFFSET(0xD55ECD0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_GETPROPERTIESFORPROFILETYPE_OFFSET UNITYSDK_OFFSET(0xD55EF50)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_GETPROPERTYNAMES_OFFSET UNITYSDK_OFFSET(0xD55A8E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_GETUSERFRIENDLYCREDENTIALTYPE_OFFSET UNITYSDK_OFFSET(0xD55F050)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xD55AAA0)

namespace Amazon::Runtime::CredentialManagement::Internal
{
	inline static constexpr unsigned int CredentialProfileTypeDetector_TypeDefinitionIndex = 40840;

	class CredentialProfileTypeDetector : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_SsoProperties()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfileTypeDetector_TypeDefinitionIndex)->GetStaticField(0x1138, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType, ::System::Collections::Generic::HashSet_1<::System::String*>*>** StaticGet_TypePropertyDictionary()
		{
			return (::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType, ::System::Collections::Generic::HashSet_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfileTypeDetector_TypeDefinitionIndex)->GetStaticField(0x1140, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType, ::System::String*>** StaticGet_CredentialTypeDictionary()
		{
			return (::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfileTypeDetector_TypeDefinitionIndex)->GetStaticField(0x1148, 2);
		}
		// static const ::System::String* BasicCredentials; // 0x0
		// static const ::System::String* SessionCredentials; // 0x0
		// static const ::System::String* AssumeRoleCredentials; // 0x0
		// static const ::System::String* AssumeRoleWithWebIdentityCredentials; // 0x0
		// static const ::System::String* SAMLCredentials; // 0x0
		// static const ::System::String* Services; // 0x0
		// static const ::System::String* AccessKey; // 0x0
		// static const ::System::String* CredentialSource; // 0x0
		// static const ::System::String* EndpointName; // 0x0
		// static const ::System::String* ExternalID; // 0x0
		// static const ::System::String* MfaSerial; // 0x0
		// static const ::System::String* RoleArn; // 0x0
		// static const ::System::String* RoleSessionName; // 0x0
		// static const ::System::String* SecretKey; // 0x0
		// static const ::System::String* SourceProfile; // 0x0
		// static const ::System::String* Token; // 0x0
		// static const ::System::String* WebIdentityTokenFile; // 0x0
		// static const ::System::String* UserIdentity; // 0x0
		// static const ::System::String* CredentialProcess; // 0x0
		// static const ::System::String* EndpointUrl; // 0x0
		// static const ::System::String* SsoAccountId; // 0x0
		// static const ::System::String* SsoRegion; // 0x0
		// static const ::System::String* SsoRegistrationScopes; // 0x0
		// static const ::System::String* SsoRoleName; // 0x0
		// static const ::System::String* SsoStartUrl; // 0x0
		// static const ::System::String* SsoSession; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::HashSet_1<::System::String*>* GetPropertyNames(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* E6AE29B980D646AE)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_GETPROPERTYNAMES_OFFSET))(E6AE29B980D646AE);
		}

		static ::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> DetectProfileType(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* E6AE29B980D646AE)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>(*)(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_DETECTPROFILETYPE_OFFSET))(E6AE29B980D646AE);
		}

		static ::System::Collections::Generic::HashSet_1<::System::String*>* GetPropertiesForProfileType(::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType A11604764F6DCA35)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_GETPROPERTIESFORPROFILETYPE_OFFSET))(A11604764F6DCA35);
		}

		static ::System::String* GetUserFriendlyCredentialType(::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> A11604764F6DCA35)
		{
			return ((::System::String*(*)(::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR_GETUSERFRIENDLYCREDENTIALTYPE_OFFSET))(A11604764F6DCA35);
		}
	};
}
