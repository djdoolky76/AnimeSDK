#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int HashSetFormatter_1_TypeDefinitionIndex = 59671;

	template <typename T>
	class HashSetFormatter_1
	{
	public:
		::System::Collections::Generic::IEqualityComparer_1<T>* equalityComparer; // 0x0
	};
}
