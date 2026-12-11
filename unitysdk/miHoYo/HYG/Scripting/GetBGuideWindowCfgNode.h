#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGUIDEWINDOWCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA147D50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGuideWindowCfgNode_TypeDefinitionIndex = 23910;

	class GetBGuideWindowCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGUIDEWINDOWCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
