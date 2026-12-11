#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class Object; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CLEARCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5FD120)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5FC690)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5FC660)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD5FD010)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5FCFD0)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GETCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD5FD130)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5FD3A0)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GET_PREEMPTEXPIRYTIME_OFFSET UNITYSDK_OFFSET(0xD5FD510)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GET_SHOULDUPDATE_OFFSET UNITYSDK_OFFSET(0xD5FD000)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_SET_PREEMPTEXPIRYTIME_OFFSET UNITYSDK_OFFSET(0xD5E3DE0)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_SHOULDUPDATESTATE_OFFSET UNITYSDK_OFFSET(0xD5FCC20)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_UPDATETOGENERATEDCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5FC700)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E3D40)
#define AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__GENERATENEWCREDENTIALSASYNC_B__16_0_OFFSET UNITYSDK_OFFSET(0xD5FC6E0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RefreshingAWSCredentials_TypeDefinitionIndex = 41316;

	class RefreshingAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		::System::Threading::SemaphoreSlim* _updateGeneratedCredentialsSemaphore; // 0x10
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x18
		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* currentState; // 0x20
		::System::Boolean _disposed; // 0x28
		::System::Byte _padding0[0x7];
		::System::TimeSpan _preemptExpiryTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* _GenerateNewCredentialsAsync_b__16_0()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS__GENERATENEWCREDENTIALSASYNC_B__16_0_OFFSET))(this);
		}

		static ::System::Void UpdateToGeneratedCredentials(::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* E4A1E691C4AF0F81, ::System::TimeSpan AF6C5E9D7EA8BEEC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_UPDATETOGENERATEDCREDENTIALS_OFFSET))(E4A1E691C4AF0F81, AF6C5E9D7EA8BEEC);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}

		::System::Boolean get_ShouldUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GET_SHOULDUPDATE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* GenerateNewCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET))(this);
		}

		::System::Void ClearCredentials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_CLEARCREDENTIALS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>* GetCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GETCREDENTIALSASYNC_OFFSET))(this);
		}

		::System::Void set_PreemptExpiryTime(::System::TimeSpan E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_SET_PREEMPTEXPIRYTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean ShouldUpdateState(::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* E4A1E691C4AF0F81, ::System::TimeSpan AF6C5E9D7EA8BEEC)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_SHOULDUPDATESTATE_OFFSET))(E4A1E691C4AF0F81, AF6C5E9D7EA8BEEC);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}

		::System::TimeSpan get_PreemptExpiryTime()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REFRESHINGAWSCREDENTIALS_GET_PREEMPTEXPIRYTIME_OFFSET))(this);
		}
	};
}
