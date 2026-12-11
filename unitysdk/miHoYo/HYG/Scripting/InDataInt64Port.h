#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATAINT64PORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD0056F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataInt64Port_TypeDefinitionIndex = 1682;

	class InDataInt64Port
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAINT64PORT__CTOR_OFFSET))(this);
		}
	};
}
