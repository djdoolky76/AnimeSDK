#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRECIPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEC4F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRecipeCfgNode_TypeDefinitionIndex = 630;

	class GetBRecipeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRECIPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
