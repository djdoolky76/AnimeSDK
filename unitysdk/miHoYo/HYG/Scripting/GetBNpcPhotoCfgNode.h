#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCPHOTOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x862E220)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcPhotoCfgNode_TypeDefinitionIndex = 222;

	class GetBNpcPhotoCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCPHOTOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
