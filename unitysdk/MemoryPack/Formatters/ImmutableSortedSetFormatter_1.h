#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int ImmutableSortedSetFormatter_1_TypeDefinitionIndex = 59540;

	template <typename T>
	class ImmutableSortedSetFormatter_1
	{
	public:
		::System::Collections::Generic::IComparer_1<::System::Object*>* keyComparer; // 0x0
	};
}
