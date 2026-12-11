#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTOUCHACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB540180)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcTouchActionCfgNode_TypeDefinitionIndex = 7836;

	class GetBNpcTouchActionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTOUCHACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
