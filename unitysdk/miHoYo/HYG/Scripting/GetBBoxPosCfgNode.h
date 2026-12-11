#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBOXPOSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFEFE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBoxPosCfgNode_TypeDefinitionIndex = 15369;

	class GetBBoxPosCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBOXPOSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
