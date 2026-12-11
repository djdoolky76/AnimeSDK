#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int InterfaceSetFormatter_1_TypeDefinitionIndex = 59652;

	template <typename T>
	class InterfaceSetFormatter_1
	{
	public:
		::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* equalityComparer; // 0x0
	};
}
