#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEACARDEFAULTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF826D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaCarDefaultCfgNode_TypeDefinitionIndex = 11240;

	class GetBStellarSeaCarDefaultCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEACARDEFAULTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
