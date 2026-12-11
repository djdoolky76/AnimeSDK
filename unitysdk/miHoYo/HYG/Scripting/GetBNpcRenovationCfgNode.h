#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCRENOVATIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CD00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcRenovationCfgNode_TypeDefinitionIndex = 12873;

	class GetBNpcRenovationCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCRENOVATIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
