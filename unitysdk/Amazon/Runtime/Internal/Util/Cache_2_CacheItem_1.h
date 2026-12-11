#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Cache_2_CacheItem_1_TypeDefinitionIndex = 41432;

	template <typename T1, typename T2>
	class Cache_2_CacheItem_1 : public ::System::Object
	{
	public:
		T1 _value; // 0x0
		::System::DateTime _LastUseTime_k__BackingField; // 0x0
	};
}
