#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDINETOGETHERNPCLIKECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8DD5230)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDineTogetherNpcLikeCfgNode_TypeDefinitionIndex = 21323;

	class GetBDineTogetherNpcLikeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDINETOGETHERNPCLIKECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
