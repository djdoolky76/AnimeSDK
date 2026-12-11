#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGLOBALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E83CA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGlobalCfgNode_TypeDefinitionIndex = 21628;

	class GetBGlobalCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGLOBALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
