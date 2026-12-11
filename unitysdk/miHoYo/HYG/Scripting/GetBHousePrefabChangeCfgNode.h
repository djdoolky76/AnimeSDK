#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSEPREFABCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA6720)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHousePrefabChangeCfgNode_TypeDefinitionIndex = 23270;

	class GetBHousePrefabChangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSEPREFABCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
