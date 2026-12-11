#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREFRESHPOLICYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA65EE60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRefreshPolicyCfgNode_TypeDefinitionIndex = 25488;

	class GetBRefreshPolicyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREFRESHPOLICYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
