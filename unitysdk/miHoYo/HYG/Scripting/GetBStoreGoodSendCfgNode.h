#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOREGOODSENDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE52960)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreGoodSendCfgNode_TypeDefinitionIndex = 10931;

	class GetBStoreGoodSendCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOREGOODSENDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
