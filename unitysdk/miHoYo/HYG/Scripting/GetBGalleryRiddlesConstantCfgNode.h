#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGALLERYRIDDLESCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D4160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGalleryRiddlesConstantCfgNode_TypeDefinitionIndex = 14309;

	class GetBGalleryRiddlesConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGALLERYRIDDLESCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
