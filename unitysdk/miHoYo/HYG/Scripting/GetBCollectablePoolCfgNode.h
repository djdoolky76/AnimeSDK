#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOLLECTABLEPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F0EFD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCollectablePoolCfgNode_TypeDefinitionIndex = 23378;

	class GetBCollectablePoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOLLECTABLEPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
