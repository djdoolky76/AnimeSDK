#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGALLERYACHIEVECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0F6C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGalleryAchieveCfgNode_TypeDefinitionIndex = 20173;

	class GetBGalleryAchieveCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGALLERYACHIEVECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
