#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRANDOMNICKNAMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88C1910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRandomNicknameCfgNode_TypeDefinitionIndex = 19567;

	class GetBRandomNicknameCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRANDOMNICKNAMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
