#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOREPAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA077AE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStorePageCfgNode_TypeDefinitionIndex = 2511;

	class GetBStorePageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOREPAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
