#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOWERNPCWATERPARTICIPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E4FD30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFlowerNpcWaterParticipCfgNode_TypeDefinitionIndex = 21519;

	class GetBFlowerNpcWaterParticipCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOWERNPCWATERPARTICIPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
