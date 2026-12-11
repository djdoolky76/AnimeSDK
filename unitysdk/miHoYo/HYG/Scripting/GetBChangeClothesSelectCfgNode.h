#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHANGECLOTHESSELECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF253B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChangeClothesSelectCfgNode_TypeDefinitionIndex = 11135;

	class GetBChangeClothesSelectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHANGECLOTHESSELECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
