#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSHOMEPAGEBGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC544B00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsHomepageBgCfgNode_TypeDefinitionIndex = 1437;

	class GetBXhsHomepageBgCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSHOMEPAGEBGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
