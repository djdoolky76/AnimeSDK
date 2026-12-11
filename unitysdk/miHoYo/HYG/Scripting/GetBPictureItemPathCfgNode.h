#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPICTUREITEMPATHCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B3860)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPictureItemPathCfgNode_TypeDefinitionIndex = 8821;

	class GetBPictureItemPathCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPICTUREITEMPATHCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
