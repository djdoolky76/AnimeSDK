#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGUIDEWINDOWLINKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF5E30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGuideWindowLinkCfgNode_TypeDefinitionIndex = 20489;

	class GetBGuideWindowLinkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGUIDEWINDOWLINKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
