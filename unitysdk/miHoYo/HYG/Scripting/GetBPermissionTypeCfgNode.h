#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPERMISSIONTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFE2A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPermissionTypeCfgNode_TypeDefinitionIndex = 15364;

	class GetBPermissionTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPERMISSIONTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
