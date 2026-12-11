#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Linq { template <typename T1, typename T2> class IGrouping_2; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int Lookup_2_TypeDefinitionIndex = 59655;

	template <typename T1, typename T2>
	class Lookup_2 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Linq::IGrouping_2<::System::Object*, ::System::Object*>*>* groupings; // 0x0
	};
}
