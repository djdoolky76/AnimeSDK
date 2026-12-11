#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSTATUSTIPSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB839980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcStatusTipsCfgNode_TypeDefinitionIndex = 9070;

	class GetBNpcStatusTipsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSTATUSTIPSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
