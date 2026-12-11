#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSEATCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDAF40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSeatCfgNode_TypeDefinitionIndex = 16689;

	class GetBSeatCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSEATCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
