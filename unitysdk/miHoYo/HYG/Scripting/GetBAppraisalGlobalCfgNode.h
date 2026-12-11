#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALGLOBALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8757980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalGlobalCfgNode_TypeDefinitionIndex = 19194;

	class GetBAppraisalGlobalCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALGLOBALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
