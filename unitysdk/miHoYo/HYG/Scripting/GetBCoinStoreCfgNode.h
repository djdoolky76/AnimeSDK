#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOINSTORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E0A1C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCoinStoreCfgNode_TypeDefinitionIndex = 21387;

	class GetBCoinStoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOINSTORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
