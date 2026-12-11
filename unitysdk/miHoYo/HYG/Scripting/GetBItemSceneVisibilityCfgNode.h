#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMSCENEVISIBILITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF35750)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemSceneVisibilityCfgNode_TypeDefinitionIndex = 16860;

	class GetBItemSceneVisibilityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMSCENEVISIBILITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
