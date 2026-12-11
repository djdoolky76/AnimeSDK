#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSELFIEATLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB397190)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSelfieATLCfgNode_TypeDefinitionIndex = 7314;

	class GetBSelfieATLCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSELFIEATLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
