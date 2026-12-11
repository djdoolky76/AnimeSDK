#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A7970)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHangoutCfgNode_TypeDefinitionIndex = 14672;

	class GetBNpcHangoutCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
