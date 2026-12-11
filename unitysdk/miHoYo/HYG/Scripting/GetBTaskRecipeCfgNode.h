#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTASKRECIPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E287F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTaskRecipeCfgNode_TypeDefinitionIndex = 21462;

	class GetBTaskRecipeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTASKRECIPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
