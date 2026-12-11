#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPMUTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE87960)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropMutantCfgNode_TypeDefinitionIndex = 16553;

	class GetBCropMutantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPMUTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
