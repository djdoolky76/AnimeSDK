#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPINSECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA829A00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropInsectCfgNode_TypeDefinitionIndex = 3165;

	class GetBCropInsectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPINSECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
