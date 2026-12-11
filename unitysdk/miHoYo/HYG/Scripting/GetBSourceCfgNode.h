#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSOURCECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0CCA30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSourceCfgNode_TypeDefinitionIndex = 6250;

	class GetBSourceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSOURCECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
