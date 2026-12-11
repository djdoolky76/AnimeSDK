#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/HYG/Performance/PlayNpcHouseOrderStageScore_ScoreDisplayType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_FINISH_OFFSET UNITYSDK_OFFSET(0x8B8E970)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B8E550)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8B8E650)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x8B8E390)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x8B8E480)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8E8E0)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B8E960)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x8B8E460)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x8B8E470)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayNpcHouseOrderStageScore_TypeDefinitionIndex = 20664;

	class PlayNpcHouseOrderStageScore : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Performance::PlayNpcHouseOrderStageScore_ScoreDisplayType ScoreType; // 0x20
		::System::Boolean _finished; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE__CTOR_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE_FINISH_OFFSET))(this, B3D271288425E9AB, EA4F97DD668BF1E6);
		}
	};
}
