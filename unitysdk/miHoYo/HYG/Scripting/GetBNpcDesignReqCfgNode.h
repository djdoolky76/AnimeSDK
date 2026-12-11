#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCDESIGNREQCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0FBBC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcDesignReqCfgNode_TypeDefinitionIndex = 23850;

	class GetBNpcDesignReqCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCDESIGNREQCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
