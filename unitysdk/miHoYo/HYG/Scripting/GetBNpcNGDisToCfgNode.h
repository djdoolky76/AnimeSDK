#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNGDISTOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD505C60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcNGDisToCfgNode_TypeDefinitionIndex = 18937;

	class GetBNpcNGDisToCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNGDISTOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
