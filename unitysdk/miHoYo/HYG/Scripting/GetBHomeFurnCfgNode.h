#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOMEFURNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F1AF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHomeFurnCfgNode_TypeDefinitionIndex = 9389;

	class GetBHomeFurnCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOMEFURNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
