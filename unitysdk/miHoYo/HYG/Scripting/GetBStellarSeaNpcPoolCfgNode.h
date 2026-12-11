#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEANPCPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3A7D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaNpcPoolCfgNode_TypeDefinitionIndex = 22857;

	class GetBStellarSeaNpcPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEANPCPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
