#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DynamicNpcSetSourceType.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"

class LockDataBase;
namespace Proto { class Task; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::NewTask { class TaskCfgData; }
namespace miHoYo::HYG::NewTask { class TaskData; }
namespace miHoYo::HYG::NewTask { class TaskNpcData_DynamicLockState; }

#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_ACTIVATEDYNAMICLOCK_OFFSET UNITYSDK_OFFSET(0xAA81680)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_ADDTASKACTORINFO_OFFSET UNITYSDK_OFFSET(0xAA80760)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_COLLECTDYNAMICLOCKNPCIDS_OFFSET UNITYSDK_OFFSET(0xAA82550)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_CONVERTTOSTATICLOCKDATA_OFFSET UNITYSDK_OFFSET(0xAA81DB0)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_DEACTIVATEDYNAMICLOCK_OFFSET UNITYSDK_OFFSET(0xAA820F0)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_GET__TASKCFGDATA_OFFSET UNITYSDK_OFFSET(0xAA806D0)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_GET__TASKDATA_OFFSET UNITYSDK_OFFSET(0xAA833B0)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_ONDYNAMICSOURCECHANGED_OFFSET UNITYSDK_OFFSET(0xAA83A10)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_REFRESHALLDYNAMICLOCKS_OFFSET UNITYSDK_OFFSET(0xAA83440)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_REMOVETASKNPCINFO_OFFSET UNITYSDK_OFFSET(0xAA828B0)
#define MIHOYO_HYG_NEWTASK_TASKNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAA81D50)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskNpcData_TypeDefinitionIndex = 3942;

	class TaskNpcData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* _activeDynamicLocks; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::NewTask::TaskCfgData* get__taskCfgData()
		{
			return ((::miHoYo::HYG::NewTask::TaskCfgData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_GET__TASKCFGDATA_OFFSET))(this);
		}

		::System::Void AddTaskActorInfo(::Proto::Task* FE951A84F17935F0)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_ADDTASKACTORINFO_OFFSET))(this, FE951A84F17935F0);
		}

		static ::LockDataBase* ConvertToStaticLockData(::LockDataBase* A0DAB3A1203DF2CD, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::LockDataBase*(*)(::LockDataBase*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_CONVERTTOSTATICLOCKDATA_OFFSET))(A0DAB3A1203DF2CD, B5E838D11F7E6DA5);
		}

		::System::Void ActivateDynamicLock(::System::UInt32 FD16D3F8355FE649, ::LockDataBase* F139C8FEB1A5FF23, ::DynamicNpcSetSourceType E98ECB21E1E98506, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EEDFBFAA7D957415, ::Proto::WorldOccupyType F45E3E3D120FAB34)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::LockDataBase*, ::DynamicNpcSetSourceType, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_ACTIVATEDYNAMICLOCK_OFFSET))(this, FD16D3F8355FE649, F139C8FEB1A5FF23, E98ECB21E1E98506, EEDFBFAA7D957415, F45E3E3D120FAB34);
		}

		::System::Void DeactivateDynamicLock(::System::UInt32 FD16D3F8355FE649)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_DEACTIVATEDYNAMICLOCK_OFFSET))(this, FD16D3F8355FE649);
		}

		::System::Void CollectDynamicLockNpcIds(::System::UInt32 FD16D3F8355FE649, ::System::Collections::Generic::HashSet_1<::System::UInt32>* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_COLLECTDYNAMICLOCKNPCIDS_OFFSET))(this, FD16D3F8355FE649, A729875DF9D84702);
		}

		::System::Void RemoveTaskNpcInfo(::Proto::Task* FE951A84F17935F0)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_REMOVETASKNPCINFO_OFFSET))(this, FE951A84F17935F0);
		}

		::miHoYo::HYG::NewTask::TaskData* get__taskData()
		{
			return ((::miHoYo::HYG::NewTask::TaskData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_GET__TASKDATA_OFFSET))(this);
		}

		::System::Void RefreshAllDynamicLocks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_REFRESHALLDYNAMICLOCKS_OFFSET))(this);
		}

		::System::Void OnDynamicSourceChanged(::miHoYo::HYG::NewTask::TaskNpcData_DynamicLockState* E4A1E691C4AF0F81, ::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean F78E23F6EBF8DB72)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::TaskNpcData_DynamicLockState*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_ONDYNAMICSOURCECHANGED_OFFSET))(this, E4A1E691C4AF0F81, B5E838D11F7E6DA5, F78E23F6EBF8DB72);
		}
	};
}
