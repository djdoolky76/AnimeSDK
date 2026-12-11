#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOBILEPHONECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A594A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMobilePhoneCfgNode_TypeDefinitionIndex = 20283;

	class GetBMobilePhoneCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOBILEPHONECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
