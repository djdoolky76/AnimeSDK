#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB37C30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToFloatNode_TypeDefinitionIndex = 9970;

	class CastToFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOFLOATNODE__CTOR_OFFSET))(this);
		}
	};
}
