#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPHOTOFOVCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACF15A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPhotoFovCfgNode_TypeDefinitionIndex = 4928;

	class GetBPhotoFovCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPHOTOFOVCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
