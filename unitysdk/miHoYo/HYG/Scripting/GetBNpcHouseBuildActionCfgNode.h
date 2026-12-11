#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHOUSEBUILDACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD1F4F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHouseBuildActionCfgNode_TypeDefinitionIndex = 16104;

	class GetBNpcHouseBuildActionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHOUSEBUILDACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
