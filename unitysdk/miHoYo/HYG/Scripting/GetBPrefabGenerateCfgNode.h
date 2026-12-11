#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPREFABGENERATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A99260)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPrefabGenerateCfgNode_TypeDefinitionIndex = 2215;

	class GetBPrefabGenerateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPREFABGENERATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
