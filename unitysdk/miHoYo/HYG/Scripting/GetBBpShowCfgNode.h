#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBPSHOWCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA616A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBpShowCfgNode_TypeDefinitionIndex = 2795;

	class GetBBpShowCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBPSHOWCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
