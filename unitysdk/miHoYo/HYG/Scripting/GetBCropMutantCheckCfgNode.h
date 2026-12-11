#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPMUTANTCHECKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x982FA90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropMutantCheckCfgNode_TypeDefinitionIndex = 21761;

	class GetBCropMutantCheckCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPMUTANTCHECKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
