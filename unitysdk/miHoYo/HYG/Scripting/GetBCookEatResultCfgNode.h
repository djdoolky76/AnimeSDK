#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKEATRESULTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC64CDE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookEatResultCfgNode_TypeDefinitionIndex = 13600;

	class GetBCookEatResultCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKEATRESULTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
