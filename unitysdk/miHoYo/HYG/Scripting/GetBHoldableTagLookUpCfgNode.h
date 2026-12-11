#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOLDABLETAGLOOKUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C4090)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHoldableTagLookUpCfgNode_TypeDefinitionIndex = 6219;

	class GetBHoldableTagLookUpCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOLDABLETAGLOOKUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
