#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSVNRSLOTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7C55F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSvnrSlotCfgNode_TypeDefinitionIndex = 8871;

	class GetBSvnrSlotCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSVNRSLOTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
