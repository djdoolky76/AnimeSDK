#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKULTIMATEDISHCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1C1B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookUltimateDishCfgNode_TypeDefinitionIndex = 11875;

	class GetBCookUltimateDishCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKULTIMATEDISHCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
