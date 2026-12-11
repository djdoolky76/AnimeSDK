#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKCHOOSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB075710)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookChooseCfgNode_TypeDefinitionIndex = 6068;

	class GetBCookChooseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKCHOOSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
