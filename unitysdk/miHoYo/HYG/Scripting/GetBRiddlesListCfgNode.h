#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRIDDLESLISTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B6B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRiddlesListCfgNode_TypeDefinitionIndex = 16893;

	class GetBRiddlesListCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRIDDLESLISTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
