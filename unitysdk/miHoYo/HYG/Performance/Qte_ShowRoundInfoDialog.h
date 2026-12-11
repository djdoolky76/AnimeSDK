#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

class ECDB1CF0C251E19F;
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG_FINISH_OFFSET UNITYSDK_OFFSET(0xC2CC2F0)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG_INVOKE_OFFSET UNITYSDK_OFFSET(0xC2CC010)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC2CC400)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CBF60)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC2CC3F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_ShowRoundInfoDialog_TypeDefinitionIndex = 12206;

	class Qte_ShowRoundInfoDialog : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::ECDB1CF0C251E19F* _session; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::UInt32 A4C19CAA06F8B520, ::System::Int32 A7B14FD3C57BAE9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG_FINISH_OFFSET))(this, B3D271288425E9AB, A4C19CAA06F8B520, A7B14FD3C57BAE9C);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}
