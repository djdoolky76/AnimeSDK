#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class EqualityComparer_1; }

namespace MiHoYo::SDK::Protobuf::Collections
{
	inline static constexpr unsigned int MapField_2___c__DisplayClass5_0_TypeDefinitionIndex = 58238;

	template <typename T1, typename T2>
	class MapField_2___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::EqualityComparer_1<::System::Object*>* comparer; // 0x0
		T1 value; // 0x0
	};
}
