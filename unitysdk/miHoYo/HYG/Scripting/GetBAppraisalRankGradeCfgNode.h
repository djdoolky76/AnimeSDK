#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALRANKGRADECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB45450)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalRankGradeCfgNode_TypeDefinitionIndex = 4226;

	class GetBAppraisalRankGradeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALRANKGRADECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
