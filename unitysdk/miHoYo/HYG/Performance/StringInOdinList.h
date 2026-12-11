#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StringInOdinList_TypeDefinitionIndex = 8585;

	struct alignas(8) StringInOdinList
	{
		::System::String* content; // 0x10
	};
}
