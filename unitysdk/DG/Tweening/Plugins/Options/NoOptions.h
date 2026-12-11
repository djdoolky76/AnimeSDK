#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_NOOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD96AB20)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int NoOptions_TypeDefinitionIndex = 58429;

	struct alignas(4) NoOptions
	{
		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_NOOPTIONS_RESET_OFFSET))(this);
		}
	};
}
