#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMYSTERYBOXCONTENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB489BF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMysteryBoxContentCfgNode_TypeDefinitionIndex = 7518;

	class GetBMysteryBoxContentCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMYSTERYBOXCONTENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
