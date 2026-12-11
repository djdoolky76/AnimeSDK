#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPHOTOSHARECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4BDF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPhotoShareCfgNode_TypeDefinitionIndex = 22573;

	class GetBPhotoShareCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPHOTOSHARECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
