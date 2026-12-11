#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLOTTERYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC38FB00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLotteryCfgNode_TypeDefinitionIndex = 12565;

	class GetBLotteryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLOTTERYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
