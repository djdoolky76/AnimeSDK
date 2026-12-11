#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLABELCOLUMNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81D450)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLabelColumnCfgNode_TypeDefinitionIndex = 3124;

	class GetBLabelColumnCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLABELCOLUMNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
