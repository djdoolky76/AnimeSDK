#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBECOHOUSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA994660)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEcoHouseCfgNode_TypeDefinitionIndex = 372;

	class GetBEcoHouseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBECOHOUSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
