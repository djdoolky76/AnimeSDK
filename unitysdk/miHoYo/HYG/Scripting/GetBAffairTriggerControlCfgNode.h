#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAFFAIRTRIGGERCONTROLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDECA60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAffairTriggerControlCfgNode_TypeDefinitionIndex = 16349;

	class GetBAffairTriggerControlCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAFFAIRTRIGGERCONTROLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
