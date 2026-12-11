#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARNPCPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC674BA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarNPCPoolCfgNode_TypeDefinitionIndex = 13696;

	class GetBStarNPCPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARNPCPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
