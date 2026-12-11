#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYRWDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD02BD80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiDailyRwdCfgNode_TypeDefinitionIndex = 1760;

	class GetBLeMiDailyRwdCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYRWDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
