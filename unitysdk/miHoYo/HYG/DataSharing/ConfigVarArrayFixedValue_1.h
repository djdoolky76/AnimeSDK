#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedValue_1_TypeDefinitionIndex = 23212;

	template <typename T>
	class ConfigVarArrayFixedValue_1
	{
	public:
		::System::Collections::Generic::List_1<T>* _values; // 0x0
	};
}
