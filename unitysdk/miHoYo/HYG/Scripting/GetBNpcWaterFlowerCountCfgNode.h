#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCWATERFLOWERCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8844350)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcWaterFlowerCountCfgNode_TypeDefinitionIndex = 19363;

	class GetBNpcWaterFlowerCountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCWATERFLOWERCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
