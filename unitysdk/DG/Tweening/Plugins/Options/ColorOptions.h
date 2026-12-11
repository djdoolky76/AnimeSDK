#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_COLOROPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD9780C0)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int ColorOptions_TypeDefinitionIndex = 58470;

	struct alignas(4) ColorOptions
	{
		::System::Boolean alphaOnly; // 0x10

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_COLOROPTIONS_RESET_OFFSET))(this);
		}
	};
}
