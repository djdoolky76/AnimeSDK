#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace Amazon::Runtime::Credentials::Internal { class ISSOTokenManager; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_SSOTOKENPROVIDER_BUILDSSOTOKENMANAGERGETTOKENOPTIONS_OFFSET UNITYSDK_OFFSET(0xD5BA650)
#define AMAZON_RUNTIME_SSOTOKENPROVIDER_MAPSSOTOKENTOAWSTOKEN_OFFSET UNITYSDK_OFFSET(0xD5BA5E0)
#define AMAZON_RUNTIME_SSOTOKENPROVIDER_TRYRESOLVETOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD5BA360)
#define AMAZON_RUNTIME_SSOTOKENPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BA480)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOTokenProvider_TypeDefinitionIndex = 41137;

	class SSOTokenProvider : public ::System::Object
	{
	public:
		::System::String* _sessionName; // 0x10
		::Amazon::Runtime::Credentials::Internal::ISSOTokenManager* _ssoTokenManager; // 0x18
		::System::String* _ssoCacheDirectory; // 0x20
		::System::String* _region; // 0x28
		::Amazon::Runtime::Internal::Util::ILogger* _logger; // 0x30
		::System::String* _startUrl; // 0x38

		::System::Void _ctor(::Amazon::Runtime::Credentials::Internal::ISSOTokenManager* BE9C0A615E84F505, ::System::String* B7E5B04EE64D0788, ::System::String* B2023362ED821E97, ::System::String* A222199C001ABD4D, ::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::ISSOTokenManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDER__CTOR_OFFSET))(this, BE9C0A615E84F505, B7E5B04EE64D0788, B2023362ED821E97, A222199C001ABD4D, B897D7A8BCABE2AB);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>* TryResolveTokenAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDER_TRYRESOLVETOKENASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::AWSToken* MapSsoTokenToAwsToken(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::Amazon::Runtime::AWSToken*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDER_MAPSSOTOKENTOAWSTOKEN_OFFSET))(this, A4C19CAA06F8B520);
		}

		::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* BuildSsoTokenManagerGetTokenOptions()
		{
			return ((::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOTOKENPROVIDER_BUILDSSOTOKENMANAGERGETTOKENOPTIONS_OFFSET))(this);
		}
	};
}
