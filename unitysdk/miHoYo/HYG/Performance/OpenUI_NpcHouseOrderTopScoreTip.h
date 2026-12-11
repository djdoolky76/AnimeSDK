#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP_INVOKE_OFFSET UNITYSDK_OFFSET(0xB73A810)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB73A750)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB73A6D0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB73A6C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcHouseOrderTopScoreTip_TypeDefinitionIndex = 8624;

	class OpenUI_NpcHouseOrderTopScoreTip : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCHOUSEORDERTOPSCORETIP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
