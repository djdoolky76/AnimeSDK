#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int CharInfo_TypeDefinitionIndex = 60111;

	struct alignas(4) CharInfo
	{
		::System::Boolean initialized; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single disappearancesMaxDuration; // 0x14
		::System::Single appearancesMaxDuration; // 0x18
		::System::Single pointSize; // 0x1C
		::System::Char character; // 0x20
		::System::Boolean isRendered; // 0x22
	};
}
