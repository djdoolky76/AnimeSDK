#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOWERPOINTPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7F370)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFlowerPointPoolCfgNode_TypeDefinitionIndex = 15856;

	class GetBFlowerPointPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOWERPOINTPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
