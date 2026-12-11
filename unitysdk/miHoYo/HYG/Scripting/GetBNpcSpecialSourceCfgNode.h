#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALSOURCECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE352D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSpecialSourceCfgNode_TypeDefinitionIndex = 16452;

	class GetBNpcSpecialSourceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALSOURCECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
