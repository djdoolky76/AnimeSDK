#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOLDABLEIDLOOKUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6E050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHoldableIDLookUpCfgNode_TypeDefinitionIndex = 21574;

	class GetBHoldableIDLookUpCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOLDABLEIDLOOKUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
