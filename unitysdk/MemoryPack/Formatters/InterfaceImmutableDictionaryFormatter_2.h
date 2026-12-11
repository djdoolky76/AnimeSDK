#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int InterfaceImmutableDictionaryFormatter_2_TypeDefinitionIndex = 59551;

	template <typename T1, typename T2>
	class InterfaceImmutableDictionaryFormatter_2
	{
	public:
		::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* keyEqualityComparer; // 0x0
		::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* valueEqualityComparer; // 0x0
	};
}
