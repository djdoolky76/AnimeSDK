#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATABOOLPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9575F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataBoolPort_TypeDefinitionIndex = 9528;

	class InDataBoolPort
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATABOOLPORT__CTOR_OFFSET))(this);
		}
	};
}
