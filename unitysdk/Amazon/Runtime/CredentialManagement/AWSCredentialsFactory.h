#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/Internal/CredentialProfileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime { class BasicAWSCredentials; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileOptions; }
namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALSINTERNAL_OFFSET UNITYSDK_OFFSET(0xD57F7E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_1_OFFSET UNITYSDK_OFFSET(0xD581D80)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_2_OFFSET UNITYSDK_OFFSET(0xD581E10)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_3_OFFSET UNITYSDK_OFFSET(0xD581E70)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_4_OFFSET UNITYSDK_OFFSET(0xD581F00)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5815B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETCREDENTIALSOURCEAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD57F370)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETSOURCEAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5806D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_ISCALLBACKREQUIRED_OFFSET UNITYSDK_OFFSET(0xD581A30)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_THROWINVALIDORRETURNNULL_OFFSET UNITYSDK_OFFSET(0xD5814E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_THROWORRETURNNULL_OFFSET UNITYSDK_OFFSET(0xD57F790)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_TRYGETAWSCREDENTIALS_1_OFFSET UNITYSDK_OFFSET(0xD581CE0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_TRYGETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD581BE0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD581AB0)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int AWSCredentialsFactory_TypeDefinitionIndex = 40938;

	class AWSCredentialsFactory : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>** StaticGet_CallbackProfileTypes()
		{
			return (::System::Collections::Generic::HashSet_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>**)Il2CppClass::FromTypeDefinitionIndex(AWSCredentialsFactory_TypeDefinitionIndex)->GetStaticField(0x1108, 2);
		}
		// static const ::System::String* RoleSessionNamePrefix; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::AWSCredentials* GetCredentialSourceAWSCredentials(::System::String* AC8C46F4D647FCFA, ::System::Boolean EDF91E2FAC172771)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETCREDENTIALSOURCEAWSCREDENTIALS_OFFSET))(AC8C46F4D647FCFA, EDF91E2FAC172771);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentialsInternal(::System::String* EB1CAD22A29DFFD8, ::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> A11604764F6DCA35, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* ACC27FDF5E202582, ::Amazon::RegionEndpoint* BB3A297433594B5E, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::System::Boolean EDF91E2FAC172771, ::System::Collections::Generic::HashSet_1<::System::String*>* EF5CB34B4285F2D6)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*, ::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*, ::Amazon::RegionEndpoint*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::Boolean, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALSINTERNAL_OFFSET))(EB1CAD22A29DFFD8, A11604764F6DCA35, ACC27FDF5E202582, BB3A297433594B5E, ECCA516B567D4EFB, EDF91E2FAC172771, EF5CB34B4285F2D6);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials(::System::String* EB1CAD22A29DFFD8, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* ACC27FDF5E202582, ::Amazon::RegionEndpoint* BB3A297433594B5E, ::System::Boolean F9D41B9F7E6F83D8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*, ::Amazon::RegionEndpoint*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_OFFSET))(EB1CAD22A29DFFD8, ECCA516B567D4EFB, ACC27FDF5E202582, BB3A297433594B5E, F9D41B9F7E6F83D8);
		}

		static ::System::Boolean TryGetAWSCredentials(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::Amazon::Runtime::AWSCredentials*& FA6700F80303945A)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::Amazon::Runtime::AWSCredentials*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_TRYGETAWSCREDENTIALS_OFFSET))(FB4CDA1520F3ECBF, ECCA516B567D4EFB, FA6700F80303945A);
		}

		static ::Amazon::Runtime::BasicAWSCredentials* ThrowInvalidOrReturnNull(::System::String* EB1CAD22A29DFFD8, ::System::Boolean A767CF080735E65B)
		{
			return ((::Amazon::Runtime::BasicAWSCredentials*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_THROWINVALIDORRETURNNULL_OFFSET))(EB1CAD22A29DFFD8, A767CF080735E65B);
		}

		static ::System::Boolean TryGetAWSCredentials_1(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* ACC27FDF5E202582, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::Amazon::Runtime::AWSCredentials*& FA6700F80303945A)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::Amazon::Runtime::AWSCredentials*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_TRYGETAWSCREDENTIALS_1_OFFSET))(ACC27FDF5E202582, ECCA516B567D4EFB, FA6700F80303945A);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials_1(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_1_OFFSET))(FB4CDA1520F3ECBF, ECCA516B567D4EFB);
		}

		static ::Amazon::Runtime::BasicAWSCredentials* ThrowOrReturnNull(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Boolean A767CF080735E65B)
		{
			return ((::Amazon::Runtime::BasicAWSCredentials*(*)(::System::String*, ::System::Exception*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_THROWORRETURNNULL_OFFSET))(E4F2DCCA5EBA2BCF, BA89C783CA024668, A767CF080735E65B);
		}

		static ::Amazon::Runtime::AWSCredentials* GetSourceAWSCredentials(::System::String* BDB9546B303F8261, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::System::Boolean EDF91E2FAC172771, ::System::Collections::Generic::HashSet_1<::System::String*>* EF5CB34B4285F2D6)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::Boolean, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETSOURCEAWSCREDENTIALS_OFFSET))(BDB9546B303F8261, ECCA516B567D4EFB, EDF91E2FAC172771, EF5CB34B4285F2D6);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials_2(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* ACC27FDF5E202582, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_2_OFFSET))(ACC27FDF5E202582, ECCA516B567D4EFB);
		}

		static ::System::Boolean IsCallbackRequired(::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> A11604764F6DCA35)
		{
			return ((::System::Boolean(*)(::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_ISCALLBACKREQUIRED_OFFSET))(A11604764F6DCA35);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials_3(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::System::Boolean F9D41B9F7E6F83D8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_3_OFFSET))(FB4CDA1520F3ECBF, ECCA516B567D4EFB, F9D41B9F7E6F83D8);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials_4(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* ACC27FDF5E202582, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::System::Boolean F9D41B9F7E6F83D8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY_GETAWSCREDENTIALS_4_OFFSET))(ACC27FDF5E202582, ECCA516B567D4EFB, F9D41B9F7E6F83D8);
		}
	};
}
