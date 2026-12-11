#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Febucci::UI
{
	inline static constexpr unsigned int TextAnimatorSettings_Category_1_TypeDefinitionIndex = 60134;

	template <typename T>
	struct alignas(8) TextAnimatorSettings_Category_1
	{
		T defaultDatabase; // 0x0
		::System::Boolean enabled; // 0x0
		::System::Char openingSymbol; // 0x0
		::System::Char closingSymbol; // 0x0
	};
}
