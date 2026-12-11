#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATASTRINGPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x8EAA8F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataStringPort_TypeDefinitionIndex = 21664;

	class InDataStringPort
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATASTRINGPORT__CTOR_OFFSET))(this);
		}
	};
}
