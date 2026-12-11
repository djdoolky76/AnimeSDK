#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWINDOWVIEWCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB248CC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWindowViewCfgNode_TypeDefinitionIndex = 6798;

	class GetBWindowViewCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWINDOWVIEWCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
