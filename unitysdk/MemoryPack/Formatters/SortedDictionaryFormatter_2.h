#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int SortedDictionaryFormatter_2_TypeDefinitionIndex = 59638;

	template <typename T1, typename T2>
	class SortedDictionaryFormatter_2
	{
	public:
		::System::Collections::Generic::IComparer_1<::System::Object*>* comparer; // 0x0
	};
}
