#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTGLOBALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B16C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHangoutGlobalCfgNode_TypeDefinitionIndex = 7368;

	class GetBNpcHangoutGlobalCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTGLOBALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
