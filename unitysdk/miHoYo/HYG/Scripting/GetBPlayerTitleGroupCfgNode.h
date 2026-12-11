#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLEGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88D4210)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerTitleGroupCfgNode_TypeDefinitionIndex = 19600;

	class GetBPlayerTitleGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLEGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
