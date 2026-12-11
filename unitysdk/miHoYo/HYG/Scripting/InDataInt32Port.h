#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATAINT32PORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC42EBB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataInt32Port_TypeDefinitionIndex = 12903;

	class InDataInt32Port
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAINT32PORT__CTOR_OFFSET))(this);
		}
	};
}
