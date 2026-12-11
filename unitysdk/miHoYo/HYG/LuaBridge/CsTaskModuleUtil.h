#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace Proto { class FinishedTask; }
namespace Proto { class Task; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingData; }
namespace miHoYo::HYG::NewTask { class ChapterData; }
namespace miHoYo::HYG::NewTask { class TaskCfgData; }
namespace miHoYo::HYG::NewTask { class TaskConditionData; }
namespace miHoYo::HYG::NewTask { class TaskData; }
namespace miHoYo::HYG::NewTask { class TaskLockTime; }
namespace miHoYo::HYG::NewTask { class TaskNpcData; }

#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETALLFINISHTASK_OFFSET UNITYSDK_OFFSET(0xB7EB7D0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETALLONGOINGTASK_OFFSET UNITYSDK_OFFSET(0xB7EB560)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETBAGTASKRELATEDNPCLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xB7EBAD0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETCURNPCTASKID_OFFSET UNITYSDK_OFFSET(0xB7EB9A0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETFINISHCONDITIONITEMFILTERLISTBYTASKID_OFFSET UNITYSDK_OFFSET(0xB7EBC20)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0xB7EB430)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETTASKFINISHOPENEDACTIVITYIDS_OFFSET UNITYSDK_OFFSET(0xB7EB690)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETTASKIDSBYNPCID_OFFSET UNITYSDK_OFFSET(0xB7EAFE0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETTRACKINFO_OFFSET UNITYSDK_OFFSET(0xB7EB1B0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_CHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xB7EAE10)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_CONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xB7EBE00)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_TASKCFGDATA_OFFSET UNITYSDK_OFFSET(0xB7EB910)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_TASKDATA_OFFSET UNITYSDK_OFFSET(0xB7EB120)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_TASKNPCDATA_OFFSET UNITYSDK_OFFSET(0xB7EBD70)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_ISBAGCONDITIONTREECOMPLETABLE_OFFSET UNITYSDK_OFFSET(0xB7EAEA0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB7EB300)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB7EB900)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsTaskModuleUtil_TypeDefinitionIndex = 8962;

	class CsTaskModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::NewTask::ChapterData* get_chapterData()
		{
			return ((::miHoYo::HYG::NewTask::ChapterData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_CHAPTERDATA_OFFSET))();
		}

		static ::System::Boolean IsBagConditionTreeCompletable(::HYGProtoTool::Condition::ConditionTreeNode* B8F6E3E132D7EFF0)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_ISBAGCONDITIONTREECOMPLETABLE_OFFSET))(B8F6E3E132D7EFF0);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetTaskIdsByNpcId(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETTASKIDSBYNPCID_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::miHoYo::HYG::NewTask::TaskData* get_taskData()
		{
			return ((::miHoYo::HYG::NewTask::TaskData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_TASKDATA_OFFSET))();
		}

		static ::miHoYo::HYG::TrackingData* GetTrackInfo(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean A15B04C436C9B67C)
		{
			return ((::miHoYo::HYG::TrackingData*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETTRACKINFO_OFFSET))(E4E28AFF57F21B8A, A15B04C436C9B67C);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::miHoYo::HYG::NewTask::TaskLockTime* GetLockTime()
		{
			return ((::miHoYo::HYG::NewTask::TaskLockTime*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETLOCKTIME_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Task*>* GetAllOngoingTask()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Task*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETALLONGOINGTASK_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetTaskFinishOpenedActivityIds(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETTASKFINISHOPENEDACTIVITYIDS_OFFSET))(E4E28AFF57F21B8A);
		}

		static ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>* GetAllFinishTask()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETALLFINISHTASK_OFFSET))();
		}

		static ::miHoYo::HYG::NewTask::TaskCfgData* get_taskCfgData()
		{
			return ((::miHoYo::HYG::NewTask::TaskCfgData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_TASKCFGDATA_OFFSET))();
		}

		static ::System::UInt32 GetCurNpcTaskId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETCURNPCTASKID_OFFSET))();
		}

		static ::System::Boolean GetBagTaskRelatedNpcLockState(::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean B0687D646B5C320F)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETBAGTASKRELATEDNPCLOCKSTATE_OFFSET))(B5E838D11F7E6DA5, B0687D646B5C320F);
		}

		static ::System::Collections::Generic::List_1<::HYGProtoTool::ItemFilterList*>* GetFinishConditionItemFilterListByTaskId(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean EB83513C4C5EC645)
		{
			return ((::System::Collections::Generic::List_1<::HYGProtoTool::ItemFilterList*>*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GETFINISHCONDITIONITEMFILTERLISTBYTASKID_OFFSET))(E4E28AFF57F21B8A, EB83513C4C5EC645);
		}

		static ::miHoYo::HYG::NewTask::TaskNpcData* get_taskNpcData()
		{
			return ((::miHoYo::HYG::NewTask::TaskNpcData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_TASKNPCDATA_OFFSET))();
		}

		static ::miHoYo::HYG::NewTask::TaskConditionData* get_conditionData()
		{
			return ((::miHoYo::HYG::NewTask::TaskConditionData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMODULEUTIL_GET_CONDITIONDATA_OFFSET))();
		}
	};
}
