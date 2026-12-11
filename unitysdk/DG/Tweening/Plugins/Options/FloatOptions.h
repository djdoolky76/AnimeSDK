#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_FLOATOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD987E50)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int FloatOptions_TypeDefinitionIndex = 58519;

	struct alignas(4) FloatOptions
	{
		::System::Boolean snapping; // 0x10

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_FLOATOPTIONS_RESET_OFFSET))(this);
		}
	};
}
