#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class Object; }
namespace System::Threading { class ReaderWriterLockSlim; }
namespace System::Threading { class Timer; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_CHECKISIMDSENABLED_OFFSET UNITYSDK_OFFSET(0xD664A40)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD6652F0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD664FC0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_FETCHCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD664AC0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_GETCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD6659F0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6644B0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD664FF0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_RENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD665480)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6659A0)
#define AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD665190)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex = 41634;

	class DefaultInstanceProfileAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		static ::Amazon::Runtime::DefaultInstanceProfileAWSCredentials** StaticGet__instance()
		{
			return (::Amazon::Runtime::DefaultInstanceProfileAWSCredentials**)Il2CppClass::FromTypeDefinitionIndex(DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x2DD8, 2);
		}
		static ::System::Object** StaticGet__instanceLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x2DE0, 2);
		}
		static ::System::TimeSpan* StaticGet__neverTimespan()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x240, 1);
		}
		static ::System::TimeSpan* StaticGet__credentialsLockTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x248, 1);
		}
		static ::System::Boolean* StaticGet__imdsRefreshFailed()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x250, 1);
		}
		static ::System::TimeSpan* StaticGet__refreshRate()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(DefaultInstanceProfileAWSCredentials_TypeDefinitionIndex)->GetStaticField(0x258, 1);
		}
		// static const ::System::String* FailedToGetCredentialsMessage; // 0x0
		// static const ::System::String* _usingExpiredCredentialsFromIMDS; // 0x0
		::System::Threading::ReaderWriterLockSlim* _credentialsLock; // 0x10
		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* _lastRetrievedCredentials; // 0x18
		::System::Threading::Timer* _credentialsRetrieverTimer; // 0x20
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x28
		::System::Boolean _isDisposed; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}

		static ::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* FetchCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_FETCHCREDENTIALS_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void CheckIsIMDSEnabled()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_CHECKISIMDSENABLED_OFFSET))();
		}

		static ::Amazon::Runtime::DefaultInstanceProfileAWSCredentials* get_Instance()
		{
			return ((::Amazon::Runtime::DefaultInstanceProfileAWSCredentials*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_GET_INSTANCE_OFFSET))();
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void RenewCredentials(::System::Object* FF0D652B093FD362)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_RENEWCREDENTIALS_OFFSET))(this, FF0D652B093FD362);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>* GetCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTINSTANCEPROFILEAWSCREDENTIALS_GETCREDENTIALSASYNC_OFFSET))(this);
		}
	};
}
