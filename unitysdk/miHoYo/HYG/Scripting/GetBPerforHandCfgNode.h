#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPERFORHANDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA47CA30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPerforHandCfgNode_TypeDefinitionIndex = 25006;

	class GetBPerforHandCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPERFORHANDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
