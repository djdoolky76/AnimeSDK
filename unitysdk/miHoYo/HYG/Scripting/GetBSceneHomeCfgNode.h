#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCENEHOMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9CA4200)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSceneHomeCfgNode_TypeDefinitionIndex = 22727;

	class GetBSceneHomeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCENEHOMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
