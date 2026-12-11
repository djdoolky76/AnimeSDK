#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOWERDROPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88F1DA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFlowerDropCfgNode_TypeDefinitionIndex = 19673;

	class GetBFlowerDropCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOWERDROPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
