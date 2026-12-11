#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXTASKRANKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF2C190)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexTaskRankCfgNode_TypeDefinitionIndex = 11148;

	class GetBCodexTaskRankCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXTASKRANKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
