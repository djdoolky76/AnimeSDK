#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CollectorDirtySource.h"
#include "unitysdk/miHoYo/HYG/Collector_CollectorDataState.h"
#include "unitysdk/miHoYo/HYG/Collector_CollectorState.h"

namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }

#define MIHOYO_HYG_COLLECTOR_AREDEPENDENCIESREADY_OFFSET UNITYSDK_OFFSET(0xB312FA0)
#define MIHOYO_HYG_COLLECTOR_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xB3142A0)
#define MIHOYO_HYG_COLLECTOR_COLLECTDATA_OFFSET UNITYSDK_OFFSET(0xB313420)
#define MIHOYO_HYG_COLLECTOR_CREATE_OFFSET UNITYSDK_OFFSET(0xB313040)
#define MIHOYO_HYG_COLLECTOR_DESTROY_OFFSET UNITYSDK_OFFSET(0xB314100)
#define MIHOYO_HYG_COLLECTOR_FORCECOMPLETECOLLECT_OFFSET UNITYSDK_OFFSET(0xB313910)
#define MIHOYO_HYG_COLLECTOR_FORCERESOLVEDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0xB313CC0)
#define MIHOYO_HYG_COLLECTOR_GET_DATASTATE_OFFSET UNITYSDK_OFFSET(0xB312EC0)
#define MIHOYO_HYG_COLLECTOR_GET_DIRTYSOURCES_OFFSET UNITYSDK_OFFSET(0xB313EE0)
#define MIHOYO_HYG_COLLECTOR_GET_SHOULDCACHE_OFFSET UNITYSDK_OFFSET(0xB313360)
#define MIHOYO_HYG_COLLECTOR_GET_STATE_OFFSET UNITYSDK_OFFSET(0xB313E20)
#define MIHOYO_HYG_COLLECTOR_GET_SUPPORTSINCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xB314380)
#define MIHOYO_HYG_COLLECTOR_GET_TOTALCOLLECTSTEPS_OFFSET UNITYSDK_OFFSET(0xB313410)
#define MIHOYO_HYG_COLLECTOR_ISOWNERWORLD_OFFSET UNITYSDK_OFFSET(0xB312E10)
#define MIHOYO_HYG_COLLECTOR_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xB313D60)
#define MIHOYO_HYG_COLLECTOR_ONBEGININCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xB313370)
#define MIHOYO_HYG_COLLECTOR_ONCOLLECTSTEP_OFFSET UNITYSDK_OFFSET(0xB313B70)
#define MIHOYO_HYG_COLLECTOR_ONENDINCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xB314060)
#define MIHOYO_HYG_COLLECTOR_RESUME_OFFSET UNITYSDK_OFFSET(0xB312ED0)
#define MIHOYO_HYG_COLLECTOR_SAVECACHEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB313FB0)
#define MIHOYO_HYG_COLLECTOR_SET_DATASTATE_OFFSET UNITYSDK_OFFSET(0xB312F90)
#define MIHOYO_HYG_COLLECTOR_SET_STATE_OFFSET UNITYSDK_OFFSET(0xB314050)
#define MIHOYO_HYG_COLLECTOR_SHOULDPREWARM_OFFSET UNITYSDK_OFFSET(0xB313E30)
#define MIHOYO_HYG_COLLECTOR_SUSPEND_OFFSET UNITYSDK_OFFSET(0xB313EF0)
#define MIHOYO_HYG_COLLECTOR_TICKCOLLECT_OFFSET UNITYSDK_OFFSET(0xB313100)
#define MIHOYO_HYG_COLLECTOR_TRYLOADFROMCACHEANDSETREADY_OFFSET UNITYSDK_OFFSET(0xB312C50)
#define MIHOYO_HYG_COLLECTOR_TRYLOADFROMCACHE_OFFSET UNITYSDK_OFFSET(0xB313C20)
#define MIHOYO_HYG_COLLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB314370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Collector_TypeDefinitionIndex = 7132;

	class Collector : public ::System::Object
	{
	public:
		::System::Int32 _incrementalTotalSteps; // 0x10
		::System::Int32 _incrementalCurrentStep; // 0x14
		::miHoYo::HYG::Collector_CollectorState _State_k__BackingField; // 0x18
		::miHoYo::HYG::Collector_CollectorDataState _DataState_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR__CTOR_OFFSET))(this);
		}

		::System::Void TryLoadFromCacheAndSetReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_TRYLOADFROMCACHEANDSETREADY_OFFSET))(this);
		}

		::miHoYo::HYG::Collector_CollectorDataState get_DataState()
		{
			return ((::miHoYo::HYG::Collector_CollectorDataState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_GET_DATASTATE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_RESUME_OFFSET))(this);
		}

		::System::Void set_DataState(::miHoYo::HYG::Collector_CollectorDataState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Collector_CollectorDataState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_SET_DATASTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean AreDependenciesReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_AREDEPENDENCIESREADY_OFFSET))(this);
		}

		static ::System::Boolean IsOwnerWorld()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_ISOWNERWORLD_OFFSET))();
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_CREATE_OFFSET))(this);
		}

		::System::Boolean TickCollect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_TICKCOLLECT_OFFSET))(this);
		}

		::System::Boolean get_ShouldCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_GET_SHOULDCACHE_OFFSET))(this);
		}

		::System::Void OnBeginIncrementalCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_ONBEGININCREMENTALCOLLECT_OFFSET))(this);
		}

		::System::Int32 get_TotalCollectSteps()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_GET_TOTALCOLLECTSTEPS_OFFSET))(this);
		}

		::System::Void CollectData(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_COLLECTDATA_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void OnCollectStep(::System::Int32 F578C3C15D33EE10, ::System::Int32 F751AC31F4420ECA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_ONCOLLECTSTEP_OFFSET))(this, F578C3C15D33EE10, F751AC31F4420ECA);
		}

		::System::Boolean TryLoadFromCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_TRYLOADFROMCACHE_OFFSET))(this);
		}

		::System::Void ForceResolveDependencies()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_FORCERESOLVEDEPENDENCIES_OFFSET))(this);
		}

		::System::Void MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_MARKDIRTY_OFFSET))(this);
		}

		::miHoYo::HYG::Collector_CollectorState get_State()
		{
			return ((::miHoYo::HYG::Collector_CollectorState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_GET_STATE_OFFSET))(this);
		}

		::System::Boolean ShouldPrewarm(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameSceneResourceCfg* BE282105868AB645)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_SHOULDPREWARM_OFFSET))(this, EE8115A4B3B4D748, BE282105868AB645);
		}

		::miHoYo::HYG::CollectorDirtySource get_DirtySources()
		{
			return ((::miHoYo::HYG::CollectorDirtySource(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_GET_DIRTYSOURCES_OFFSET))(this);
		}

		::System::Void Suspend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_SUSPEND_OFFSET))(this);
		}

		::System::Void SaveCacheIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_SAVECACHEIFNEEDED_OFFSET))(this);
		}

		::System::Void set_State(::miHoYo::HYG::Collector_CollectorState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Collector_CollectorState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEndIncrementalCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_ONENDINCREMENTALCOLLECT_OFFSET))(this);
		}

		::System::Void ForceCompleteCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_FORCECOMPLETECOLLECT_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_DESTROY_OFFSET))(this);
		}

		::System::Void ClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_CLEARDATA_OFFSET))(this);
		}

		::System::Boolean get_SupportsIncrementalCollect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLECTOR_GET_SUPPORTSINCREMENTALCOLLECT_OFFSET))(this);
		}
	};
}
