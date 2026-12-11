#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEAZONECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A5D90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaZoneCfgNode_TypeDefinitionIndex = 13299;

	class GetBStellarSeaZoneCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEAZONECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
