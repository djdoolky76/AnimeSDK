#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNGINNERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1ABD00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcNGInnerCfgNode_TypeDefinitionIndex = 17524;

	class GetBNpcNGInnerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNGINNERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
