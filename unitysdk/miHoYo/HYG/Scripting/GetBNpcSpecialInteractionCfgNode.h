#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALINTERACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DF240)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSpecialInteractionCfgNode_TypeDefinitionIndex = 18340;

	class GetBNpcSpecialInteractionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALINTERACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
