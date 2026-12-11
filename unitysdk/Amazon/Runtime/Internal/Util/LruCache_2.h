#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruListItem_2; }
namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruList_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int LruCache_2_TypeDefinitionIndex = 41465;

	template <typename T1, typename T2>
	class LruCache_2 : public ::System::Object
	{
	public:
		::System::Object* cacheLock; // 0x0
		::System::Collections::Generic::Dictionary_2<T1, ::Amazon::Runtime::Internal::Util::LruListItem_2<T1, T2>*>* cache; // 0x0
		::Amazon::Runtime::Internal::Util::LruList_2<T1, T2>* lruList; // 0x0
		::System::Int32 _MaxEntries_k__BackingField; // 0x0
	};
}
