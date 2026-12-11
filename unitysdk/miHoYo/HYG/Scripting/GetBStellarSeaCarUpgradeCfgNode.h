#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEACARUPGRADECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE03800)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaCarUpgradeCfgNode_TypeDefinitionIndex = 16380;

	class GetBStellarSeaCarUpgradeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEACARUPGRADECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
