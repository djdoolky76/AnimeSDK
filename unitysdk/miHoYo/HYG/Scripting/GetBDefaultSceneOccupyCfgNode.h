#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDEFAULTSCENEOCCUPYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBB2DA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDefaultSceneOccupyCfgNode_TypeDefinitionIndex = 15563;

	class GetBDefaultSceneOccupyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDEFAULTSCENEOCCUPYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
