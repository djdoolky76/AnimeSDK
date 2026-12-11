#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTORESHELVECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C9BC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreShelveCfgNode_TypeDefinitionIndex = 8087;

	class GetBStoreShelveCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTORESHELVECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
