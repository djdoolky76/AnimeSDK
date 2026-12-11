#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBOICHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B77AF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBoichangeCfgNode_TypeDefinitionIndex = 20613;

	class GetBBoichangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBOICHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
