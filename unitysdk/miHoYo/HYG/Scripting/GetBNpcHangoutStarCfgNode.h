#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTSTARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F59E20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHangoutStarCfgNode_TypeDefinitionIndex = 23498;

	class GetBNpcHangoutStarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTSTARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
