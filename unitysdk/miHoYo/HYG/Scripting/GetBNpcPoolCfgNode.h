#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EC1D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcPoolCfgNode_TypeDefinitionIndex = 7669;

	class GetBNpcPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
