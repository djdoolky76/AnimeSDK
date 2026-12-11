#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGIFTBOXPACKINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB95A60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGiftBoxPackingCfgNode_TypeDefinitionIndex = 4369;

	class GetBGiftBoxPackingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGIFTBOXPACKINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
