#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDINETOGETHERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB56C9B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDineTogetherCfgNode_TypeDefinitionIndex = 7951;

	class GetBDineTogetherCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDINETOGETHERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
