#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOUTFITSSPECEFFECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB5140)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOutfitsSpecEffectCfgNode_TypeDefinitionIndex = 16618;

	class GetBOutfitsSpecEffectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOUTFITSSPECEFFECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
