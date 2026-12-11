#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFIREWORKPOSPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC42CB90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFireworkPosPoolCfgNode_TypeDefinitionIndex = 12893;

	class GetBFireworkPosPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFIREWORKPOSPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
