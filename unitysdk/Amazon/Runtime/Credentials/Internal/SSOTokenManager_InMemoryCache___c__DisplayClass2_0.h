#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager_CacheState; }
namespace System { class String; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE___C__DISPLAYCLASS2_0__ADDORUPDATE_B__0_OFFSET UNITYSDK_OFFSET(0xD609660)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD609650)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager_InMemoryCache___c__DisplayClass2_0_TypeDefinitionIndex = 41356;

	class SSOTokenManager_InMemoryCache___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState* newInMemoryToken; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState* _AddOrUpdate_b__0(::System::String* EFF1A49B2A0B062F, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState* B2FA2A8D8BA6CCE4)
		{
			return ((::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState*(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE___C__DISPLAYCLASS2_0__ADDORUPDATE_B__0_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
