#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMYSTERYBOXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2A430)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMysteryBoxCfgNode_TypeDefinitionIndex = 4165;

	class GetBMysteryBoxCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMYSTERYBOXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
