#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYNPCLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC596A00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBirthdayNpcLetterCfgNode_TypeDefinitionIndex = 13270;

	class GetBBirthdayNpcLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYNPCLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
