#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xAE9D420)
#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xAE9D5B0)
#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xAE9D500)
#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xAE9D8A0)
#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xAE9D5A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CaptureNpcHouseOrderAcceptPhotoAction_TypeDefinitionIndex = 5553;

	class CaptureNpcHouseOrderAcceptPhotoAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::Int32 CaptureWidth = 0x780; // 0x0
		// static const ::System::Int32 CaptureHeight = 0x438; // 0x0
		::System::Boolean _finished; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION__CTOR_OFFSET))(this);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION_FINISH_OFFSET))(this, B3D271288425E9AB, EA4F97DD668BF1E6);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
