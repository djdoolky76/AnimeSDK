#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDECALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1B7F20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDecalCfgNode_TypeDefinitionIndex = 24092;

	class GetBDecalCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDECALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
