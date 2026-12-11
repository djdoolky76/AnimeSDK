#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPHOTOMAPPINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7C0050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPhotoMappingCfgNode_TypeDefinitionIndex = 3016;

	class GetBPhotoMappingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPHOTOMAPPINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
