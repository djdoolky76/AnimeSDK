#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOINSHOWCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA410E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCoinShowCfgNode_TypeDefinitionIndex = 3815;

	class GetBCoinShowCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOINSHOWCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
