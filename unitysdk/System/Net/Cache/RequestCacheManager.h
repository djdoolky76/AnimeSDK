#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Cache { class RequestCacheBinding; }
namespace System::Net::Cache { class RequestCachingSectionInternal; }

#define SYSTEM_NET_CACHE_REQUESTCACHEMANAGER_GETBINDING_OFFSET UNITYSDK_OFFSET(0x14ACD620)
#define SYSTEM_NET_CACHE_REQUESTCACHEMANAGER_LOADCONFIGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14ACD4B0)
#define SYSTEM_NET_CACHE_REQUESTCACHEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ACD5E0)

namespace System::Net::Cache
{
	inline static constexpr unsigned int RequestCacheManager_TypeDefinitionIndex = 50491;

	class RequestCacheManager : public ::System::Object
	{
	public:
		static ::System::Net::Cache::RequestCachingSectionInternal** StaticGet_s_CacheConfigSettings()
		{
			return (::System::Net::Cache::RequestCachingSectionInternal**)Il2CppClass::FromTypeDefinitionIndex(RequestCacheManager_TypeDefinitionIndex)->GetStaticField(0x27738, 2);
		}
		static ::System::Net::Cache::RequestCacheBinding** StaticGet_s_DefaultHttpBinding()
		{
			return (::System::Net::Cache::RequestCacheBinding**)Il2CppClass::FromTypeDefinitionIndex(RequestCacheManager_TypeDefinitionIndex)->GetStaticField(0x27740, 2);
		}
		static ::System::Net::Cache::RequestCacheBinding** StaticGet_s_DefaultFtpBinding()
		{
			return (::System::Net::Cache::RequestCacheBinding**)Il2CppClass::FromTypeDefinitionIndex(RequestCacheManager_TypeDefinitionIndex)->GetStaticField(0x27748, 2);
		}
		static ::System::Net::Cache::RequestCacheBinding** StaticGet_s_DefaultGlobalBinding()
		{
			return (::System::Net::Cache::RequestCacheBinding**)Il2CppClass::FromTypeDefinitionIndex(RequestCacheManager_TypeDefinitionIndex)->GetStaticField(0x27750, 2);
		}
		static ::System::Net::Cache::RequestCacheBinding** StaticGet_s_BypassCacheBinding()
		{
			return (::System::Net::Cache::RequestCacheBinding**)Il2CppClass::FromTypeDefinitionIndex(RequestCacheManager_TypeDefinitionIndex)->GetStaticField(0x27758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void LoadConfigSettings()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEMANAGER_LOADCONFIGSETTINGS_OFFSET))();
		}

		static ::System::Net::Cache::RequestCacheBinding* GetBinding(::System::String* FEE0EDB080A18B4C)
		{
			return ((::System::Net::Cache::RequestCacheBinding*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEMANAGER_GETBINDING_OFFSET))(FEE0EDB080A18B4C);
		}
	};
}
