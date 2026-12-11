#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGEMDROPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC771250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGemDropCfgNode_TypeDefinitionIndex = 14114;

	class GetBNpcGemDropCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGEMDROPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
