#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYCALSIGNINCUMULATIVECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4549E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityCalSignInCumulativeCfgNode_TypeDefinitionIndex = 24924;

	class GetBActivityCalSignInCumulativeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYCALSIGNINCUMULATIVECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
