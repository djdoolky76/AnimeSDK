#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCINTERACTPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x865AD10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcInteractPoolCfgNode_TypeDefinitionIndex = 336;

	class GetBNpcInteractPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCINTERACTPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
