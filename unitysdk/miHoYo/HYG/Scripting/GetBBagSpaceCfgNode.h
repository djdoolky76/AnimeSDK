#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBAGSPACECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88F2550)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBagSpaceCfgNode_TypeDefinitionIndex = 19675;

	class GetBBagSpaceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBAGSPACECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
