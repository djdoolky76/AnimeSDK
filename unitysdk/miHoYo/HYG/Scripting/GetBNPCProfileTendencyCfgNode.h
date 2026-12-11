#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCPROFILETENDENCYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA208110)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCProfileTendencyCfgNode_TypeDefinitionIndex = 24184;

	class GetBNPCProfileTendencyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCPROFILETENDENCYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
