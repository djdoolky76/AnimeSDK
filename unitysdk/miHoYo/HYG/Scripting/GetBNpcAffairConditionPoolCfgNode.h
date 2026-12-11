#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCAFFAIRCONDITIONPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB047D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcAffairConditionPoolCfgNode_TypeDefinitionIndex = 4093;

	class GetBNpcAffairConditionPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCAFFAIRCONDITIONPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
