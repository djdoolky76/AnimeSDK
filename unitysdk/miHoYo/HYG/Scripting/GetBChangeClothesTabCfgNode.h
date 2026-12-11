#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHANGECLOTHESTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E5250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChangeClothesTabCfgNode_TypeDefinitionIndex = 2733;

	class GetBChangeClothesTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHANGECLOTHESTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
