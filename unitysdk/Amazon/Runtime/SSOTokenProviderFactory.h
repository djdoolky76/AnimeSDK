#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class SSOTokenProvider; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::Credentials::Internal { class ISSOTokenFileCache; }

#define AMAZON_RUNTIME_SSOTOKENPROVIDERFACTORY_BUILD_OFFSET UNITYSDK_OFFSET(0xD6006E0)
#define AMAZON_RUNTIME_SSOTOKENPROVIDERFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FBE20)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOTokenProviderFactory_TypeDefinitionIndex = 41334;

	class SSOTokenProviderFactory : public ::System::Object
	{
	public:
		::Amazon::Runtime::Credentials::Internal::ISSOTokenFileCache* _ssoTokenFileCache; // 0x10

		::System::Void _ctor(::Amazon::Runtime::Credentials::Internal::ISSOTokenFileCache* AC39C9F1249E12B7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::ISSOTokenFileCache*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDERFACTORY__CTOR_OFFSET))(this, AC39C9F1249E12B7);
		}

		::Amazon::Runtime::SSOTokenProvider* Build(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::Amazon::Runtime::SSOTokenProvider*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDERFACTORY_BUILD_OFFSET))(this, FB4CDA1520F3ECBF);
		}
	};
}
