#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCDESIGNQUESTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3C60A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcDesignQuestCfgNode_TypeDefinitionIndex = 24766;

	class GetBNpcDesignQuestCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCDESIGNQUESTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
