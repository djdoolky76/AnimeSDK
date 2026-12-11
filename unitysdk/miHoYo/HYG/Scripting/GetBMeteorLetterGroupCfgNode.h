#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMETEORLETTERGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8741AC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMeteorLetterGroupCfgNode_TypeDefinitionIndex = 19172;

	class GetBMeteorLetterGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMETEORLETTERGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
