#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCINTIMATEINDEXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD24AF70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCIntimateIndexCfgNode_TypeDefinitionIndex = 17740;

	class GetBNPCIntimateIndexCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCINTIMATEINDEXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
