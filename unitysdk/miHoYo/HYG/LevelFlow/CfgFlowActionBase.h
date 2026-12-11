#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowBase.h"

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWACTIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E75B10)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowActionBase_TypeDefinitionIndex = 21608;

	class CfgFlowActionBase : public ::miHoYo::HYG::LevelFlow::CfgFlowBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWACTIONBASE__CTOR_OFFSET))(this);
		}
	};
}
