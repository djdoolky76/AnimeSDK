#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCINTIMATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A9400)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCIntimateCfgNode_TypeDefinitionIndex = 14680;

	class GetBNPCIntimateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCINTIMATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
