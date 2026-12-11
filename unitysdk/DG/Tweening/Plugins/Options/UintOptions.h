#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_UINTOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD952680)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int UintOptions_TypeDefinitionIndex = 58327;

	struct alignas(4) UintOptions
	{
		::System::Boolean isNegativeChangeValue; // 0x10

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_UINTOPTIONS_RESET_OFFSET))(this);
		}
	};
}
