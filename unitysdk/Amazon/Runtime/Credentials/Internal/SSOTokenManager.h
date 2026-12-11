#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Credentials::Internal { class ISSOTokenFileCache; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager_InMemoryCache; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace Amazon::Runtime::SharedInterfaces { class GetSsoTokenResponse; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSOOIDC; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSOOIDC_V2; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSO_Logout; }
namespace System { class String; }
namespace System::Net { class IWebProxy; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CREATESSOLOGOUTCLIENT_OFFSET UNITYSDK_OFFSET(0xD608E30)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CREATESSOOIDC_V2CLIENT_OFFSET UNITYSDK_OFFSET(0xD609060)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_GENERATENEWTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD608B40)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_GETSSOCLIENTNAME_OFFSET UNITYSDK_OFFSET(0xD608DD0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_GETTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD6093A0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_LOGOUTASYNC_1_OFFSET UNITYSDK_OFFSET(0xD609290)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_LOGOUTASYNC_OFFSET UNITYSDK_OFFSET(0xD608A00)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_MAPGETSSOTOKENRESPONSETOSSOTOKEN_OFFSET UNITYSDK_OFFSET(0xD608D20)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_MAPSSOTOKENTOGETSSOTOKENRESPONSE_OFFSET UNITYSDK_OFFSET(0xD608C90)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD600930)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager_TypeDefinitionIndex = 41364;

	class SSOTokenManager : public ::System::Object
	{
	public:
		::Amazon::Runtime::Credentials::Internal::ISSOTokenFileCache* _ssoTokenFileCache; // 0x10
		::Amazon::Runtime::Internal::Util::ILogger* _logger; // 0x18
		::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC* _ssooidcClient; // 0x20
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager_InMemoryCache* _inMemoryCache; // 0x28

		::System::Void _ctor(::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC* B5B9EB6D010FE685, ::Amazon::Runtime::Credentials::Internal::ISSOTokenFileCache* AC39C9F1249E12B7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC*, ::Amazon::Runtime::Credentials::Internal::ISSOTokenFileCache*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__CTOR_OFFSET))(this, B5B9EB6D010FE685, AC39C9F1249E12B7);
		}

		::System::Threading::Tasks::Task* LogoutAsync(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* ACC27FDF5E202582, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_LOGOUTASYNC_OFFSET))(this, ACC27FDF5E202582, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>* GenerateNewTokenAsync(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* ACC27FDF5E202582, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_GENERATENEWTOKENASYNC_OFFSET))(this, ACC27FDF5E202582, F1DBA2B15F6F3AC5);
		}

		static ::Amazon::Runtime::SharedInterfaces::GetSsoTokenResponse* MapSsoTokenToGetSsoTokenResponse(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::Amazon::Runtime::SharedInterfaces::GetSsoTokenResponse*(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_MAPSSOTOKENTOGETSSOTOKENRESPONSE_OFFSET))(A4C19CAA06F8B520);
		}

		static ::Amazon::Runtime::Credentials::Internal::SsoToken* MapGetSsoTokenResponseToSsoToken(::Amazon::Runtime::SharedInterfaces::GetSsoTokenResponse* A936280392CF0003, ::System::String* A7B911D1F624B5C7)
		{
			return ((::Amazon::Runtime::Credentials::Internal::SsoToken*(*)(::Amazon::Runtime::SharedInterfaces::GetSsoTokenResponse*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_MAPGETSSOTOKENRESPONSETOSSOTOKEN_OFFSET))(A936280392CF0003, A7B911D1F624B5C7);
		}

		static ::System::String* GetSsoClientName(::System::String* A9529B7ABBCE30D3)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_GETSSOCLIENTNAME_OFFSET))(A9529B7ABBCE30D3);
		}

		::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO_Logout* CreateSSOLogoutClient(::System::String* A222199C001ABD4D, ::System::Net::IWebProxy* A9E132D69C858F04)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO_Logout*(*)(::PVOID, ::System::String*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CREATESSOLOGOUTCLIENT_OFFSET))(this, A222199C001ABD4D, A9E132D69C858F04);
		}

		::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC_V2* CreateSSOOIDC_V2Client(::System::String* A222199C001ABD4D, ::System::Net::IWebProxy* A9E132D69C858F04)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC_V2*(*)(::PVOID, ::System::String*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CREATESSOOIDC_V2CLIENT_OFFSET))(this, A222199C001ABD4D, A9E132D69C858F04);
		}

		::System::Threading::Tasks::Task* LogoutAsync_1(::System::String* B897D7A8BCABE2AB, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_LOGOUTASYNC_1_OFFSET))(this, B897D7A8BCABE2AB, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>* GetTokenAsync(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* ACC27FDF5E202582, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_GETTOKENASYNC_OFFSET))(this, ACC27FDF5E202582, F1DBA2B15F6F3AC5);
		}
	};
}
