#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTORELIMITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AC690)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreLimitCfgNode_TypeDefinitionIndex = 25646;

	class GetBStoreLimitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTORELIMITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
