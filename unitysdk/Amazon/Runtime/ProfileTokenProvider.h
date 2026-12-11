#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { class ISSOTokenProviderFactory; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_PROFILETOKENPROVIDER_LOADANDVALIDATEPROFILE_OFFSET UNITYSDK_OFFSET(0xD5FB910)
#define AMAZON_RUNTIME_PROFILETOKENPROVIDER_TRYRESOLVETOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD5FBB30)
#define AMAZON_RUNTIME_PROFILETOKENPROVIDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5FBE40)
#define AMAZON_RUNTIME_PROFILETOKENPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FBCE0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ProfileTokenProvider_TypeDefinitionIndex = 41303;

	class ProfileTokenProvider : public ::System::Object
	{
	public:
		::Amazon::Runtime::ISSOTokenProviderFactory* _ssoTokenProviderFactory; // 0x10
		::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* _credentialProfileSource; // 0x18
		::System::String* _profileName; // 0x20

		::System::Void _ctor(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILETOKENPROVIDER__CTOR_OFFSET))(this, EB1CAD22A29DFFD8);
		}

		::System::Void _ctor_1(::Amazon::Runtime::ISSOTokenProviderFactory* E53A40EF33CCEA89, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* B2A4A9825220E3A9, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ISSOTokenProviderFactory*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILETOKENPROVIDER__CTOR_1_OFFSET))(this, E53A40EF33CCEA89, B2A4A9825220E3A9, EB1CAD22A29DFFD8);
		}

		::System::Boolean LoadAndValidateProfile(::Amazon::Runtime::CredentialManagement::CredentialProfile*& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILETOKENPROVIDER_LOADANDVALIDATEPROFILE_OFFSET))(this, FB4CDA1520F3ECBF);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>* TryResolveTokenAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILETOKENPROVIDER_TRYRESOLVETOKENASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
