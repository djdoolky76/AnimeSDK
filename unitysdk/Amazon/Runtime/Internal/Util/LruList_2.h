#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruListItem_2; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int LruList_2_TypeDefinitionIndex = 41651;

	template <typename T1, typename T2>
	class LruList_2 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Util::LruListItem_2<T1, T2>* _Head_k__BackingField; // 0x0
		::Amazon::Runtime::Internal::Util::LruListItem_2<T1, T2>* _Tail_k__BackingField; // 0x0
	};
}
