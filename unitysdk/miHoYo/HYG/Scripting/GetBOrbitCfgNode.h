#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBORBITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB45410)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOrbitCfgNode_TypeDefinitionIndex = 4225;

	class GetBOrbitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBORBITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
