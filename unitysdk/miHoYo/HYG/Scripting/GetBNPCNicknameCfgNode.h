#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNICKNAMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDB13B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCNicknameCfgNode_TypeDefinitionIndex = 16261;

	class GetBNPCNicknameCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNICKNAMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
