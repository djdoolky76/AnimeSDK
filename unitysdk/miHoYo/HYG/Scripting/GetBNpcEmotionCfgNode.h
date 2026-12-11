#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCEMOTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86B5E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcEmotionCfgNode_TypeDefinitionIndex = 14569;

	class GetBNpcEmotionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCEMOTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
