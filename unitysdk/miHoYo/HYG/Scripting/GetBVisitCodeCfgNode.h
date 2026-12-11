#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBVISITCODECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DA590)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBVisitCodeCfgNode_TypeDefinitionIndex = 18813;

	class GetBVisitCodeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBVISITCODECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
