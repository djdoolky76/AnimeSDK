#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTORYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B92AD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoryCfgNode_TypeDefinitionIndex = 20688;

	class GetBStoryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTORYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
