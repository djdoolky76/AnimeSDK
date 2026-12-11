#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CA540)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropConstantCfgNode_TypeDefinitionIndex = 9326;

	class GetBCropConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
