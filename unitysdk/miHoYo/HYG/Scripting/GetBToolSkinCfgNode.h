#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTOOLSKINCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88AB830)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBToolSkinCfgNode_TypeDefinitionIndex = 19532;

	class GetBToolSkinCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTOOLSKINCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
