#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHOUSEOBJECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB383230)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHouseObjectCfgNode_TypeDefinitionIndex = 7275;

	class GetBNpcHouseObjectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHOUSEOBJECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
