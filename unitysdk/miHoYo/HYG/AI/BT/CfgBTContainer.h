#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/Container.h"

#define MIHOYO_HYG_AI_BT_CFGBTCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xABB8610)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTContainer_TypeDefinitionIndex = 4427;

	class CfgBTContainer : public ::miHoYo::HYG::JsonGraph::Container
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCONTAINER__CTOR_OFFSET))(this);
		}
	};
}
