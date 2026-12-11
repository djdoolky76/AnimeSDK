#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

namespace Febucci::TextUtils::Parsing
{
	inline static constexpr unsigned int TextParser___c__DisplayClass0_0_TypeDefinitionIndex = 60090;

	struct alignas(8) TextParser___c__DisplayClass0_0
	{
		::System::String* fullTag; // 0x10
		::System::Text::StringBuilder* result; // 0x18
		::System::Boolean foundTag; // 0x20
	};
}
