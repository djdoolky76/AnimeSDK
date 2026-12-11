#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHOUSEGIFTSLOTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BD3D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHouseGiftSlotCfgNode_TypeDefinitionIndex = 24106;

	class GetBNpcHouseGiftSlotCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHOUSEGIFTSLOTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
