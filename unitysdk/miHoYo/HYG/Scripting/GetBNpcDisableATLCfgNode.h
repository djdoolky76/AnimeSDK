#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCDISABLEATLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBED8F60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcDisableATLCfgNode_TypeDefinitionIndex = 11098;

	class GetBNpcDisableATLCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCDISABLEATLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
