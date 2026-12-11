#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXLOOPANIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4DA300)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexLoopAnimeCfgNode_TypeDefinitionIndex = 13146;

	class GetBCodexLoopAnimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXLOOPANIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
