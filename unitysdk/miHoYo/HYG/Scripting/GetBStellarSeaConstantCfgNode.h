#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEACONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC00060)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaConstantCfgNode_TypeDefinitionIndex = 15692;

	class GetBStellarSeaConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEACONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
