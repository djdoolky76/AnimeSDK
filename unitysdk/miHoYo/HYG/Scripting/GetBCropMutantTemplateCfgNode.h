#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPMUTANTTEMPLATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE9730)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropMutantTemplateCfgNode_TypeDefinitionIndex = 23621;

	class GetBCropMutantTemplateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPMUTANTTEMPLATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
