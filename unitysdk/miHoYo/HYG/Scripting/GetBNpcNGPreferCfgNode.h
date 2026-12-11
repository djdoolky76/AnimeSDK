#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNGPREFERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA904410)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcNGPreferCfgNode_TypeDefinitionIndex = 3569;

	class GetBNpcNGPreferCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNGPREFERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
