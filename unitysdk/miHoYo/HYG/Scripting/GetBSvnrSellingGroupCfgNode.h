#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSVNRSELLINGGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1ADF60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSvnrSellingGroupCfgNode_TypeDefinitionIndex = 24079;

	class GetBSvnrSellingGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSVNRSELLINGGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
