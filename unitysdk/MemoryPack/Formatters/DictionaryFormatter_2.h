#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int DictionaryFormatter_2_TypeDefinitionIndex = 59583;

	template <typename T1, typename T2>
	class DictionaryFormatter_2
	{
	public:
		::System::Collections::Generic::IEqualityComparer_1<T1>* equalityComparer; // 0x0
	};
}
