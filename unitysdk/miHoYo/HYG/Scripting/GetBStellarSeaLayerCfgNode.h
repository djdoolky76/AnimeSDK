#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEALAYERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB26AC00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaLayerCfgNode_TypeDefinitionIndex = 6822;

	class GetBStellarSeaLayerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEALAYERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
