#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYTIMESCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8837D20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiDailyTimesCfgNode_TypeDefinitionIndex = 19339;

	class GetBLeMiDailyTimesCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYTIMESCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
