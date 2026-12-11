#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager_RefreshState; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_GET_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD609750)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD609730)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_SET_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD609760)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD609740)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD609770)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager_CacheState_TypeDefinitionIndex = 41359;

	class SSOTokenManager_CacheState : public ::System::Object
	{
	public:
		::Amazon::Runtime::Credentials::Internal::SsoToken* _Token_k__BackingField; // 0x10
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager_RefreshState* _RefreshState_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Credentials::Internal::SsoToken* get_Token()
		{
			return ((::Amazon::Runtime::Credentials::Internal::SsoToken*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_GET_TOKEN_OFFSET))(this);
		}

		::System::Void set_Token(::Amazon::Runtime::Credentials::Internal::SsoToken* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Credentials::Internal::SSOTokenManager_RefreshState* get_RefreshState()
		{
			return ((::Amazon::Runtime::Credentials::Internal::SSOTokenManager_RefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_GET_REFRESHSTATE_OFFSET))(this);
		}

		::System::Void set_RefreshState(::Amazon::Runtime::Credentials::Internal::SSOTokenManager_RefreshState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_RefreshState*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_CACHESTATE_SET_REFRESHSTATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
