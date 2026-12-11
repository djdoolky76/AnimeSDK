#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneEffectDisabler_HideMode.h"

namespace System { class String; }

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneEffectDisabler_Entry_TypeDefinitionIndex = 18476;

	struct alignas(8) CutsceneEffectDisabler_Entry
	{
		::miHoYo::HYG::Cutscene::CutsceneEffectDisabler_HideMode hideMode; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* cachedTypeName; // 0x18
		::System::String* path; // 0x20
		::System::Boolean found; // 0x28
	};
}
