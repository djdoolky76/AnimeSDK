#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruListItem_2; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int LruListItem_2_TypeDefinitionIndex = 40967;

	template <typename T1, typename T2>
	class LruListItem_2 : public ::System::Object
	{
	public:
		T1 _Value_k__BackingField; // 0x0
		T2 _Key_k__BackingField; // 0x0
		::System::DateTime _LastTouchedTimestamp_k__BackingField; // 0x0
		::Amazon::Runtime::Internal::Util::LruListItem_2<T2, T2>* _Next_k__BackingField; // 0x0
		::Amazon::Runtime::Internal::Util::LruListItem_2<T2, T2>* _Previous_k__BackingField; // 0x0
	};
}
