#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDIRECBOARDBADGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B78150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDirecBoardBadgeCfgNode_TypeDefinitionIndex = 20616;

	class GetBDirecBoardBadgeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDIRECBOARDBADGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
