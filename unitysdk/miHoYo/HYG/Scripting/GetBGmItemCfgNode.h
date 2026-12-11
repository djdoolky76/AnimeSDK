#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGMITEMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BA3D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGmItemCfgNode_TypeDefinitionIndex = 13103;

	class GetBGmItemCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGMITEMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
