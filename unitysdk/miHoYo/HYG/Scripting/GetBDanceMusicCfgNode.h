#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDANCEMUSICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD368FB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDanceMusicCfgNode_TypeDefinitionIndex = 18188;

	class GetBDanceMusicCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDANCEMUSICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
