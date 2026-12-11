#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOWERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89C2450)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFlowerCfgNode_TypeDefinitionIndex = 20057;

	class GetBFlowerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOWERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
