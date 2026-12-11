#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB48EA50)
#define MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB48ECD0)
#define MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xB48EC50)
#define MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB48EA40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EnterBroadcastScene_TypeDefinitionIndex = 7533;

	class EnterBroadcastScene : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Boolean _isFinished; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}
