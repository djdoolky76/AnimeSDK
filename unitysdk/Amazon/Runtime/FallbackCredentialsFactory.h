#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class IWebProxy; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CONTAINEREC2CREDENTIALSWRAPPER_OFFSET UNITYSDK_OFFSET(0xD5599C0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD559BB0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETCREDENTIALS_1_OFFSET UNITYSDK_OFFSET(0xD559650)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETCREDENTIALS_2_OFFSET UNITYSDK_OFFSET(0xD559690)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD558380)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETPROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5594F0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GET_CREDENTIALSGENERATORS_OFFSET UNITYSDK_OFFSET(0xD558DE0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_RESET_1_OFFSET UNITYSDK_OFFSET(0xD559B70)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_RESET_OFFSET UNITYSDK_OFFSET(0xD558E20)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_SET_CREDENTIALSGENERATORS_OFFSET UNITYSDK_OFFSET(0xD5595F0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD559D90)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackCredentialsFactory_TypeDefinitionIndex = 40833;

	class FallbackCredentialsFactory : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::AWSCredentials** StaticGet_cachedCredentials()
		{
			return (::Amazon::Runtime::AWSCredentials**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory_TypeDefinitionIndex)->GetStaticField(0x1188, 2);
		}
		static ::System::Threading::ReaderWriterLockSlim** StaticGet_cachedCredentialsLock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory_TypeDefinitionIndex)->GetStaticField(0x1190, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__CredentialsGenerators_k__BackingField()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory_TypeDefinitionIndex)->GetStaticField(0x1198, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain** StaticGet_credentialProfileChain()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory_TypeDefinitionIndex)->GetStaticField(0x11A0, 2);
		}
		// static const ::System::String* AWS_PROFILE_ENVIRONMENT_VARIABLE; // 0x0
		// static const ::System::String* DefaultProfileName; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::AWSCredentials* GetCredentials(::System::Boolean BABBD84369EC069B)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETCREDENTIALS_OFFSET))(BABBD84369EC069B);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* get_CredentialsGenerators()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GET_CREDENTIALSGENERATORS_OFFSET))();
		}

		static ::System::Void Reset(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_RESET_OFFSET))(AF8DFD83196701C8);
		}

		static ::System::String* GetProfileName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETPROFILENAME_OFFSET))();
		}

		static ::System::Void set_CredentialsGenerators(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_SET_CREDENTIALSGENERATORS_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::Runtime::AWSCredentials* GetCredentials_1()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETCREDENTIALS_1_OFFSET))();
		}

		static ::Amazon::Runtime::AWSCredentials* GetCredentials_2(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::System::Boolean BABBD84369EC069B)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::Amazon::Runtime::IClientConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETCREDENTIALS_2_OFFSET))(F060E33C3417F783, BABBD84369EC069B);
		}

		static ::Amazon::Runtime::AWSCredentials* ContainerEC2CredentialsWrapper()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CONTAINEREC2CREDENTIALSWRAPPER_OFFSET))();
		}

		static ::System::Void Reset_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_RESET_1_OFFSET))();
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_GETAWSCREDENTIALS_OFFSET))(FF234AD3F764F6AB);
		}
	};
}
