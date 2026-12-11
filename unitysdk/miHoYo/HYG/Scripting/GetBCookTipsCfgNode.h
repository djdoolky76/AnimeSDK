#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKTIPSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD088C70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookTipsCfgNode_TypeDefinitionIndex = 17134;

	class GetBCookTipsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKTIPSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
