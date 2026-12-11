#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYREDNOTECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA86A1D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityRednoteCfgNode_TypeDefinitionIndex = 3319;

	class GetBActivityRednoteCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYREDNOTECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
