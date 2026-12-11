#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_GET_BLOCKREFRESHUNTIL_OFFSET UNITYSDK_OFFSET(0xD609690)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_GET_FAILEDLASTREFRESHATTEMPT_OFFSET UNITYSDK_OFFSET(0xD609670)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_ISINREFRESHCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xD6096B0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_SET_BLOCKREFRESHUNTIL_OFFSET UNITYSDK_OFFSET(0xD6096A0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_SET_FAILEDLASTREFRESHATTEMPT_OFFSET UNITYSDK_OFFSET(0xD609680)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD609720)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager_RefreshState_TypeDefinitionIndex = 41358;

	class SSOTokenManager_RefreshState : public ::System::Object
	{
	public:
		::System::Boolean _FailedLastRefreshAttempt_k__BackingField; // 0x10
		::System::Byte _padding0[0x7];
		::System::Nullable_1<::System::DateTime> _BlockRefreshUntil_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_FailedLastRefreshAttempt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_GET_FAILEDLASTREFRESHATTEMPT_OFFSET))(this);
		}

		::System::Void set_FailedLastRefreshAttempt(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_SET_FAILEDLASTREFRESHATTEMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::DateTime> get_BlockRefreshUntil()
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_GET_BLOCKREFRESHUNTIL_OFFSET))(this);
		}

		::System::Void set_BlockRefreshUntil(::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_SET_BLOCKREFRESHUNTIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsInRefreshCoolDown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_REFRESHSTATE_ISINREFRESHCOOLDOWN_OFFSET))(this);
		}
	};
}
