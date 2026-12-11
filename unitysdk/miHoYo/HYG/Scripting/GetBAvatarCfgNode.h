#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAVATARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F7AD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAvatarCfgNode_TypeDefinitionIndex = 18900;

	class GetBAvatarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAVATARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
