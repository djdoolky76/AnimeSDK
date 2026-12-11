#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPCONSTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A1850)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFootStepConstCfgNode_TypeDefinitionIndex = 2585;

	class GetBFootStepConstCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPCONSTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
