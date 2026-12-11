#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGALLERYDIFFICULTRIDDLESCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5904A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGalleryDifficultRiddlesCfgNode_TypeDefinitionIndex = 25398;

	class GetBGalleryDifficultRiddlesCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGALLERYDIFFICULTRIDDLESCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
