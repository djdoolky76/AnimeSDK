#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_GET_PROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD6283D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_LISTPROFILES_OFFSET UNITYSDK_OFFSET(0xD6283E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD627C80)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_SET_PROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD6280D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_TRYGETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6280E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_TRYGETPROFILE_OFFSET UNITYSDK_OFFSET(0xD628180)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD6282F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD615770)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FBE30)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int CredentialProfileStoreChain_TypeDefinitionIndex = 41453;

	class CredentialProfileStoreChain : public ::System::Object
	{
	public:
		::System::String* _ProfilesLocation_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* B44E365E2C427143)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN__CTOR_1_OFFSET))(this, B44E365E2C427143);
		}

		::System::Void RegisterProfile(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_REGISTERPROFILE_OFFSET))(this, FB4CDA1520F3ECBF);
		}

		::System::Void set_ProfilesLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_SET_PROFILESLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetAWSCredentials(::System::String* EB1CAD22A29DFFD8, ::Amazon::Runtime::AWSCredentials*& FA6700F80303945A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Amazon::Runtime::AWSCredentials*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_TRYGETAWSCREDENTIALS_OFFSET))(this, EB1CAD22A29DFFD8, FA6700F80303945A);
		}

		::System::Boolean TryGetProfile(::System::String* EB1CAD22A29DFFD8, ::Amazon::Runtime::CredentialManagement::CredentialProfile*& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Amazon::Runtime::CredentialManagement::CredentialProfile*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_TRYGETPROFILE_OFFSET))(this, EB1CAD22A29DFFD8, FB4CDA1520F3ECBF);
		}

		::System::Void UnregisterProfile(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_UNREGISTERPROFILE_OFFSET))(this, EB1CAD22A29DFFD8);
		}

		::System::String* get_ProfilesLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_GET_PROFILESLOCATION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::CredentialProfile*>* ListProfiles()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::CredentialManagement::CredentialProfile*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILESTORECHAIN_LISTPROFILES_OFFSET))(this);
		}
	};
}
