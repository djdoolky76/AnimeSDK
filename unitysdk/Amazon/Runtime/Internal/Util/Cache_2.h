#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Cache_2_TypeDefinitionIndex = 41433;

	template <typename T1, typename T2>
	class Cache_2 : public ::System::Object
	{
	public:
		static ::System::TimeSpan* StaticGet_DefaultMaximumItemLifespan()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(Cache_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::TimeSpan* StaticGet_DefaultCacheClearPeriod()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(Cache_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::Dictionary_2<T1, ::System::Object*>* Contents; // 0x0
		::System::Object* CacheLock; // 0x0
		::System::DateTime _LastCacheClean_k__BackingField; // 0x0
		::System::TimeSpan maximumItemLifespan; // 0x0
		::System::TimeSpan cacheClearPeriod; // 0x0
	};
}
