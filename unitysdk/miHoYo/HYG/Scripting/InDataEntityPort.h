#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATAENTITYPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xBBFB680)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataEntityPort_TypeDefinitionIndex = 10330;

	class InDataEntityPort
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAENTITYPORT__CTOR_OFFSET))(this);
		}
	};
}
