#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGALLERYRIDDLESTEMPLATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7586C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGalleryRiddlesTemplateCfgNode_TypeDefinitionIndex = 2899;

	class GetBGalleryRiddlesTemplateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGALLERYRIDDLESTEMPLATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
