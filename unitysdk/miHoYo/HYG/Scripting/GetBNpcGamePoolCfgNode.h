#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGAMEPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB50FD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGamePoolCfgNode_TypeDefinitionIndex = 4255;

	class GetBNpcGamePoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGAMEPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
