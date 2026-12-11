#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/HYG/PlayerFlowAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ABORTCHAINIFWAITING_OFFSET UNITYSDK_OFFSET(0xC2CA6E0)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_CLOSEDIALOGPAGEBEFORECONFIRM_OFFSET UNITYSDK_OFFSET(0xC2CA7F0)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2CA5E0)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_INVOKE_OFFSET UNITYSDK_OFFSET(0xC2CA8A0)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ONGATEFINISHED_OFFSET UNITYSDK_OFFSET(0xC2CAC70)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xC2CAD70)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC2CAB10)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CABF0)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2CA7E0)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xC2CAD50)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC2CAD60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayerFlowConfirm_TypeDefinitionIndex = 12200;

	class PlayerFlowConfirm : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::PlayerFlowAction action; // 0x20
		::System::Boolean _isWaitingConfirm; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void AbortChainIfWaiting(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ABORTCHAINIFWAITING_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Void CloseDialogPageBeforeConfirm()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_CLOSEDIALOGPAGEBEFORECONFIRM_OFFSET))();
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnGateFinished(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ONGATEFINISHED_OFFSET))(this, B3D271288425E9AB, EA4F97DD668BF1E6);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM_ONINTERRUPT_OFFSET))(this);
		}
	};
}
