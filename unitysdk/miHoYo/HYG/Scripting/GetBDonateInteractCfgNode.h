#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDONATEINTERACTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3400F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDonateInteractCfgNode_TypeDefinitionIndex = 7199;

	class GetBDonateInteractCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDONATEINTERACTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
