#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOVECTOR2INTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADD000)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToVector2IntNode_TypeDefinitionIndex = 2346;

	class CastToVector2IntNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOVECTOR2INTNODE__CTOR_OFFSET))(this);
		}
	};
}
