#pragma once
#include "unitysdk/unitysdk.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWBASE_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA399390)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA399430)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowBase_TypeDefinitionIndex = 24724;

	class CfgFlowBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWBASE__CTOR_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWBASE_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}
	};
}
