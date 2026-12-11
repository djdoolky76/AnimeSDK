#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEASTARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0B43C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaStarCfgNode_TypeDefinitionIndex = 11484;

	class GetBStellarSeaStarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEASTARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
