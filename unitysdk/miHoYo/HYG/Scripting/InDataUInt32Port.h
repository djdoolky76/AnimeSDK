#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATAUINT32PORT__CTOR_OFFSET UNITYSDK_OFFSET(0x8B565A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataUInt32Port_TypeDefinitionIndex = 20552;

	class InDataUInt32Port
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAUINT32PORT__CTOR_OFFSET))(this);
		}
	};
}
