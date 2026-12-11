#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCAFEREACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9BE94A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCafereactionCfgNode_TypeDefinitionIndex = 22414;

	class GetBCafereactionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCAFEREACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
