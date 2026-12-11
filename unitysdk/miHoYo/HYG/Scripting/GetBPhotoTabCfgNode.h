#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPHOTOTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA369CB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPhotoTabCfgNode_TypeDefinitionIndex = 24647;

	class GetBPhotoTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPHOTOTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
