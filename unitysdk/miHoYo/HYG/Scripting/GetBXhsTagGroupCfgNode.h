#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSTAGGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB942A30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsTagGroupCfgNode_TypeDefinitionIndex = 9512;

	class GetBXhsTagGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSTAGGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
