#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int SortedSetFormatter_1_TypeDefinitionIndex = 59585;

	template <typename T>
	class SortedSetFormatter_1
	{
	public:
		::System::Collections::Generic::IComparer_1<::System::Object*>* comparer; // 0x0
	};
}
