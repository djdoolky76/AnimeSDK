#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int InterfaceReadOnlyDictionaryFormatter_2_TypeDefinitionIndex = 59664;

	template <typename T1, typename T2>
	class InterfaceReadOnlyDictionaryFormatter_2
	{
	public:
		::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* equalityComparer; // 0x0
	};
}
