#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLOADINGTIPSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD01B6D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLoadingTipsCfgNode_TypeDefinitionIndex = 1733;

	class GetBLoadingTipsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLOADINGTIPSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
