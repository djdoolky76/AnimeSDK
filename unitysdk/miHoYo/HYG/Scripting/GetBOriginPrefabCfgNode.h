#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBORIGINPREFABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC26F840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOriginPrefabCfgNode_TypeDefinitionIndex = 12086;

	class GetBOriginPrefabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBORIGINPREFABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
