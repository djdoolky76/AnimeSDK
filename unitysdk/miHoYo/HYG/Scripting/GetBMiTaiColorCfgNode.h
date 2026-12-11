#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMITAICOLORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA18D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMiTaiColorCfgNode_TypeDefinitionIndex = 15514;

	class GetBMiTaiColorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMITAICOLORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
