#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xADD48A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBirthdayCfgNode_TypeDefinitionIndex = 5246;

	class GetBBirthdayCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
