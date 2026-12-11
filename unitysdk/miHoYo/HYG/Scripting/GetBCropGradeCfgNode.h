#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPGRADECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB519870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropGradeCfgNode_TypeDefinitionIndex = 7775;

	class GetBCropGradeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPGRADECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
