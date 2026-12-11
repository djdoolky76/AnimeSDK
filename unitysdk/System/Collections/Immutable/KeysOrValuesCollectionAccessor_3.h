#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Immutable { template <typename T1, typename T2> class IImmutableDictionary_2; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int KeysOrValuesCollectionAccessor_3_TypeDefinitionIndex = 59341;

	template <typename T1, typename T2, typename T3>
	class KeysOrValuesCollectionAccessor_3 : public ::System::Object
	{
	public:
		::System::Collections::Immutable::IImmutableDictionary_2<::System::Object*, ::System::Object*>* _dictionary; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* _keysOrValues; // 0x0
	};
}
