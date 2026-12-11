#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBAGFILTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8AF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBagFilterCfgNode_TypeDefinitionIndex = 12765;

	class GetBBagFilterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBAGFILTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
