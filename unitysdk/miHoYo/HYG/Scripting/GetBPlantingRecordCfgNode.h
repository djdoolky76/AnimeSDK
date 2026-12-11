#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANTINGRECORDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9C9520)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlantingRecordCfgNode_TypeDefinitionIndex = 15144;

	class GetBPlantingRecordCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANTINGRECORDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
