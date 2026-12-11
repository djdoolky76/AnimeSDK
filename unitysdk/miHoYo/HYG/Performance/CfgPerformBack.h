#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"

namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMBACK_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC3A6F30)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A6F10)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMBACK___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC3A6F20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPerformBack_TypeDefinitionIndex = 12607;

	class CfgPerformBack : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMBACK__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMBACK___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMBACK_CREATERUNTIME_OFFSET))(this);
		}
	};
}
