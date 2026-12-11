#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNGSTRONGSCHEDULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E5F30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCNGStrongScheduleCfgNode_TypeDefinitionIndex = 13425;

	class GetBNPCNGStrongScheduleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNGSTRONGSCHEDULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
