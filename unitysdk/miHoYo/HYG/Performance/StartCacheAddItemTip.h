#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP_INVOKE_OFFSET UNITYSDK_OFFSET(0xAFC7DA0)
#define MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xAFC7B20)
#define MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xAFC7920)
#define MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC7D20)
#define MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xAFC7F00)
#define MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xAFC7910)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StartCacheAddItemTip_TypeDefinitionIndex = 5771;

	class StartCacheAddItemTip : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTCACHEADDITEMTIP___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}
	};
}
