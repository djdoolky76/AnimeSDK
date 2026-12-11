#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBEHAVIORINFOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB111800)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBehaviorInfoCfgNode_TypeDefinitionIndex = 6395;

	class GetBBehaviorInfoCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBEHAVIORINFOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
