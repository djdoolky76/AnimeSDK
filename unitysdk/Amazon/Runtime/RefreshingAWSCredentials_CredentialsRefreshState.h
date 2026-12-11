#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon::Runtime { class ImmutableCredentials; }

#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5FD520)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_GET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD5FD540)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_ISEXPIREDWITHIN_OFFSET UNITYSDK_OFFSET(0xD5FD250)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5FD530)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_SET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD5FD550)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5E4990)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FD560)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RefreshingAWSCredentials_CredentialsRefreshState_TypeDefinitionIndex = 41314;

	class RefreshingAWSCredentials_CredentialsRefreshState : public ::System::Object
	{
	public:
		::Amazon::Runtime::ImmutableCredentials* _Credentials_k__BackingField; // 0x10
		::System::DateTime _Expiration_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A, ::System::DateTime A7C657FDA5B3E7ED)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ImmutableCredentials*, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE__CTOR_1_OFFSET))(this, FA6700F80303945A, A7C657FDA5B3E7ED);
		}

		::Amazon::Runtime::ImmutableCredentials* get_Credentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void set_Credentials(::Amazon::Runtime::ImmutableCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_Expiration()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_GET_EXPIRATION_OFFSET))(this);
		}

		::System::Void set_Expiration(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_SET_EXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsExpiredWithin(::System::TimeSpan AF6C5E9D7EA8BEEC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CREDENTIALSREFRESHSTATE_ISEXPIREDWITHIN_OFFSET))(this, AF6C5E9D7EA8BEEC);
		}
	};
}
