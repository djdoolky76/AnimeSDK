#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYSMOOTHSHAKECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5CB800)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntitySmoothShakeCfgNode_TypeDefinitionIndex = 13374;

	class GetBEntitySmoothShakeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYSMOOTHSHAKECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
