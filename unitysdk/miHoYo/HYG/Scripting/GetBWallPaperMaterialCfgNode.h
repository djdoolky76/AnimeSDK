#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWALLPAPERMATERIALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F68FC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWallPaperMaterialCfgNode_TypeDefinitionIndex = 23534;

	class GetBWallPaperMaterialCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWALLPAPERMATERIALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
