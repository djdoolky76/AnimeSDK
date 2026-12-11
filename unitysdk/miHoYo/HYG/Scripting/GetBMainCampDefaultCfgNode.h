#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAINCAMPDEFAULTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86A060)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMainCampDefaultCfgNode_TypeDefinitionIndex = 14557;

	class GetBMainCampDefaultCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAINCAMPDEFAULTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
