#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class ICache; }
namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class Cache_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CLEAR_1_OFFSET UNITYSDK_OFFSET(0xD629170)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD628E30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD628DC0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int SdkCache_TypeDefinitionIndex = 41462;

	class SdkCache : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_cacheLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SdkCache_TypeDefinitionIndex)->GetStaticField(0x2A38, 2);
		}
		static ::Amazon::Runtime::Internal::Util::Cache_2<::System::Object*, ::Amazon::Runtime::Internal::Util::ICache*>** StaticGet_cache()
		{
			return (::Amazon::Runtime::Internal::Util::Cache_2<::System::Object*, ::Amazon::Runtime::Internal::Util::ICache*>**)Il2CppClass::FromTypeDefinitionIndex(SdkCache_TypeDefinitionIndex)->GetStaticField(0x2A40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE__CCTOR_OFFSET))();
		}

		static ::System::Void Clear(::System::Object* EC278CBB25ADDA9B)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CLEAR_OFFSET))(EC278CBB25ADDA9B);
		}

		static ::System::Void Clear_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CLEAR_1_OFFSET))();
		}
	};
}
