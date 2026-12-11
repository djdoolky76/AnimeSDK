#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableExtensions_FallbackWrapper_1_TypeDefinitionIndex = 59337;

	template <typename T>
	class ImmutableExtensions_FallbackWrapper_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* _sequence; // 0x0
		::System::Collections::Generic::IList_1<::System::Object*>* _collection; // 0x0
	};
}
