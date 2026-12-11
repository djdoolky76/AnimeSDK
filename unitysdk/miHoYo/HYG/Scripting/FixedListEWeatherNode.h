#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTEWEATHERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B5E00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListEWeatherNode_TypeDefinitionIndex = 15126;

	class FixedListEWeatherNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTEWEATHERNODE__CTOR_OFFSET))(this);
		}
	};
}
