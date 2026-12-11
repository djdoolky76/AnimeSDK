#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMUSICRANKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBDF920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMusicRankCfgNode_TypeDefinitionIndex = 15632;

	class GetBMusicRankCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMUSICRANKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
