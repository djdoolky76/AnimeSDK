#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int InterfaceImmutableSetFormatter_1_TypeDefinitionIndex = 59549;

	template <typename T>
	class InterfaceImmutableSetFormatter_1
	{
	public:
		::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* equalityComparer; // 0x0
	};
}
