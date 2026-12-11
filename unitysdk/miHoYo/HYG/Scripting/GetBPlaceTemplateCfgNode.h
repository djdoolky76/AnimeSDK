#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLACETEMPLATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB642D90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlaceTemplateCfgNode_TypeDefinitionIndex = 8303;

	class GetBPlaceTemplateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLACETEMPLATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
