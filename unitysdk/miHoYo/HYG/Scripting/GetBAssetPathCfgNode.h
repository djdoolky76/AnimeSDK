#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBASSETPATHCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D6DA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAssetPathCfgNode_TypeDefinitionIndex = 23795;

	class GetBAssetPathCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBASSETPATHCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
