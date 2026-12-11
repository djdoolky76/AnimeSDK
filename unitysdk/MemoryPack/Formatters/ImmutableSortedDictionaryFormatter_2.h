#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int ImmutableSortedDictionaryFormatter_2_TypeDefinitionIndex = 59648;

	template <typename T1, typename T2>
	class ImmutableSortedDictionaryFormatter_2
	{
	public:
		::System::Collections::Generic::IComparer_1<::System::Object*>* keyComparer; // 0x0
		::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* valueEqualityComparer; // 0x0
	};
}
