#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREATURETANKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB82B6A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreatureTankCfgNode_TypeDefinitionIndex = 9064;

	class GetBCreatureTankCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREATURETANKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
