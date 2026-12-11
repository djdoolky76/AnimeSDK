#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATAUINT64PORT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF451F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataUInt64Port_TypeDefinitionIndex = 5602;

	class InDataUInt64Port
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAUINT64PORT__CTOR_OFFSET))(this);
		}
	};
}
