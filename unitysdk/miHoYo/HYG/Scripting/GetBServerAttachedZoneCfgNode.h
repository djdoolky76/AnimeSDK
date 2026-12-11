#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSERVERATTACHEDZONECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB88E2F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBServerAttachedZoneCfgNode_TypeDefinitionIndex = 9232;

	class GetBServerAttachedZoneCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSERVERATTACHEDZONECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
