#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDINETOGETHERCOOKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AB000)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDineTogetherCookCfgNode_TypeDefinitionIndex = 25641;

	class GetBDineTogetherCookCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDINETOGETHERCOOKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
