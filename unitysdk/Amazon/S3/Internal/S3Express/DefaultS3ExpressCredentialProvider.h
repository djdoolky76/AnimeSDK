#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruCache_2; }
namespace Amazon::S3 { class AmazonS3Client; }
namespace Amazon::S3::Internal::S3Express { class DefaultS3ExpressCredentialProvider_SessionCredentialsLruItem; }
namespace Amazon::S3::Model { class SessionCredentials; }
namespace System { class String; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading { class Timer; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_CACHESESSIONCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6B75B0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD6B7E60)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6B79C0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_GETSESSIONCREDENTIALSFROMCACHE_OFFSET UNITYSDK_OFFSET(0xD6B7A90)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_ISEXPIREDSESSIONCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6B7C30)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_REFRESHCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6B7A00)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_RESETCREDENTIALSTIMER_OFFSET UNITYSDK_OFFSET(0xD6B7810)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_RESOLVESESSIONCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD6B7E90)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_RESOLVESESSIONCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6B7FD0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B7FC0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B7D10)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int DefaultS3ExpressCredentialProvider_TypeDefinitionIndex = 53111;

	class DefaultS3ExpressCredentialProvider : public ::System::Object
	{
	public:
		static ::System::TimeSpan* StaticGet__neverTimespan()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(DefaultS3ExpressCredentialProvider_TypeDefinitionIndex)->GetStaticField(0x280, 1);
		}
		// static const ::System::Int32 MaxCacheSize = 0x19; // 0x0
		// static const ::System::Int32 RequestTime = 0xF; // 0x0
		// static const ::System::Int32 PrefetchTime = 0x3C; // 0x0
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x10
		::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::System::Object*>* _cache; // 0x18
		::Amazon::S3::AmazonS3Client* _s3Client; // 0x20
		::System::Threading::SemaphoreSlim* _cacheLock; // 0x28
		::System::Threading::Timer* _refreshCredentialsTimer; // 0x30
		::System::Boolean _timerStarted; // 0x38
		::System::Boolean _isDisposed; // 0x39
		::System::Byte _padding0[0x6];
		::System::DateTime _lastRefreshedTime; // 0x40

		::System::Void _ctor(::Amazon::S3::AmazonS3Client* E6DEE401A44587BA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::AmazonS3Client*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__CTOR_OFFSET))(this, E6DEE401A44587BA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER__CCTOR_OFFSET))();
		}

		::System::Void CacheSessionCredentials(::System::String* B6DEB5B9BB547BF8, ::Amazon::S3::Model::SessionCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::S3::Model::SessionCredentials*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_CACHESESSIONCREDENTIALS_OFFSET))(this, B6DEB5B9BB547BF8, FA6700F80303945A);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void RefreshCredentials(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_REFRESHCREDENTIALS_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::Amazon::S3::Model::SessionCredentials* GetSessionCredentialsFromCache(::System::String* B6DEB5B9BB547BF8)
		{
			return ((::Amazon::S3::Model::SessionCredentials*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_GETSESSIONCREDENTIALSFROMCACHE_OFFSET))(this, B6DEB5B9BB547BF8);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_DISPOSE_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Amazon::S3::Model::SessionCredentials*>* ResolveSessionCredentialsAsync(::System::String* B6DEB5B9BB547BF8, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::S3::Model::SessionCredentials*>*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_RESOLVESESSIONCREDENTIALSASYNC_OFFSET))(this, B6DEB5B9BB547BF8, F1DBA2B15F6F3AC5);
		}

		::System::Void ResetCredentialsTimer(::System::DateTime E4077146BE8B1302)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_RESETCREDENTIALSTIMER_OFFSET))(this, E4077146BE8B1302);
		}

		::Amazon::S3::Model::SessionCredentials* ResolveSessionCredentials(::System::String* B6DEB5B9BB547BF8)
		{
			return ((::Amazon::S3::Model::SessionCredentials*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_RESOLVESESSIONCREDENTIALS_OFFSET))(this, B6DEB5B9BB547BF8);
		}

		static ::System::Boolean IsExpiredSessionCredentials(::Amazon::S3::Internal::S3Express::DefaultS3ExpressCredentialProvider_SessionCredentialsLruItem* E0228CC7794D4953)
		{
			return ((::System::Boolean(*)(::Amazon::S3::Internal::S3Express::DefaultS3ExpressCredentialProvider_SessionCredentialsLruItem*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_DEFAULTS3EXPRESSCREDENTIALPROVIDER_ISEXPIREDSESSIONCREDENTIALS_OFFSET))(E0228CC7794D4953);
		}
	};
}
