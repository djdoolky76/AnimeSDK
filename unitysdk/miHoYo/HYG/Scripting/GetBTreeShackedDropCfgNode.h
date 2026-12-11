#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTREESHACKEDDROPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8763570)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTreeShackedDropCfgNode_TypeDefinitionIndex = 19210;

	class GetBTreeShackedDropCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTREESHACKEDDROPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
