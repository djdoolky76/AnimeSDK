#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CsSubtitleInfo_TypeDefinitionIndex = 17648;

	struct alignas(8) CsSubtitleInfo
	{
		::System::String* speaker; // 0x10
		::System::String* content; // 0x18
		::System::Double duration; // 0x20
	};
}
