#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBYUANXIAOMESSAGEPULLFALLBACKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA70C5E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBYuanXiaoMessagePullFallbackCfgNode_TypeDefinitionIndex = 25827;

	class GetBYuanXiaoMessagePullFallbackCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBYUANXIAOMESSAGEPULLFALLBACKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
