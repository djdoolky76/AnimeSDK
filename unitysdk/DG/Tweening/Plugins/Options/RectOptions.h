#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_RECTOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD9765B0)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int RectOptions_TypeDefinitionIndex = 58467;

	struct alignas(4) RectOptions
	{
		::System::Boolean snapping; // 0x10

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_RECTOPTIONS_RESET_OFFSET))(this);
		}
	};
}
