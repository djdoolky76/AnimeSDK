#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BChapterCfg;
class BNewTaskCfg;
class BNewTaskStepCfg;
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::NewTask { template <typename T1, typename T2> class TaskLRUCache_2; }

#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_CFGTOSTR_OFFSET UNITYSDK_OFFSET(0xD133A60)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_CHAPTEREND_OFFSET UNITYSDK_OFFSET(0xD1334A0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_CHAPTERSTART_OFFSET UNITYSDK_OFFSET(0xD135B00)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_CLEARALLCHAPTERCFG_OFFSET UNITYSDK_OFFSET(0xD133920)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_CLEARALLTASKCFG_OFFSET UNITYSDK_OFFSET(0xD132230)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERCFGBYID_OFFSET UNITYSDK_OFFSET(0xD133290)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERCFGBYTASKID_OFFSET UNITYSDK_OFFSET(0xD133170)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERIDBYTASKID_OFFSET UNITYSDK_OFFSET(0xD132040)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERTYPEBYID_OFFSET UNITYSDK_OFFSET(0xD135FF0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERTYPEBYTASKID_OFFSET UNITYSDK_OFFSET(0xD1360B0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCONDITIONSTR_OFFSET UNITYSDK_OFFSET(0xD1335D0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCURGOINGTASKID_OFFSET UNITYSDK_OFFSET(0xD132510)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCURGOINGTASKS_OFFSET UNITYSDK_OFFSET(0xD132600)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKCFGBYID_OFFSET UNITYSDK_OFFSET(0xD134F00)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKCFGBYSTEPID_OFFSET UNITYSDK_OFFSET(0xD135F40)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKREWARDITEMIDS_OFFSET UNITYSDK_OFFSET(0xD132140)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKSTEPCFGBYID_OFFSET UNITYSDK_OFFSET(0xD1352F0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_CHAPTERCFGPATH_OFFSET UNITYSDK_OFFSET(0xD133470)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_DICSERIESTASKGROUPING_OFFSET UNITYSDK_OFFSET(0xD1354D0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_TASKCFGPATH_OFFSET UNITYSDK_OFFSET(0xD133140)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_TASKSTEPCFGPATH_OFFSET UNITYSDK_OFFSET(0xD133A30)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_INITDICSERIESTASKGROUPING_OFFSET UNITYSDK_OFFSET(0xD132D10)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_INITTASKANDCHAPTERDIC_OFFSET UNITYSDK_OFFSET(0xD135650)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_ISSHOWINWINDOW_OFFSET UNITYSDK_OFFSET(0xD135230)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_LOADCHAPTERCONFIG_OFFSET UNITYSDK_OFFSET(0xD1323A0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_LOADSTEPCONFIG_OFFSET UNITYSDK_OFFSET(0xD1354E0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_LOADTASKCONFIG_OFFSET UNITYSDK_OFFSET(0xD135DD0)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_TASKEND_OFFSET UNITYSDK_OFFSET(0xD135C80)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_TASKISGOING_OFFSET UNITYSDK_OFFSET(0xD135110)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA_TASKSTART_OFFSET UNITYSDK_OFFSET(0xD136170)
#define MIHOYO_HYG_NEWTASK_TASKCFGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD135910)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskCfgData_TypeDefinitionIndex = 17387;

	class TaskCfgData : public ::System::Object
	{
	public:
		// static const ::System::Int32 TaskLruCapacity = 0x32; // 0x0
		// static const ::System::Int32 ChapterLruCapacity = 0x14; // 0x0
		// static const ::System::Int32 TaskStepLruCapacity = 0x32; // 0x0
		// static const ::System::String* TaskRootPath; // 0x0
		::miHoYo::HYG::NewTask::TaskLRUCache_2<::System::UInt32, ::BNewTaskCfg*>* _lruTaskCfgs; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _dicSeriesTaskGrouping; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BChapterCfg*>* _dicUnlockOrOngoingChapterCfgs; // 0x20
		::miHoYo::HYG::NewTask::TaskLRUCache_2<::System::UInt32, ::BNewTaskStepCfg*>* _lruTaskStepCfgs; // 0x28
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _missingTaskCfgIds; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BNewTaskStepCfg*>* _dicUnlockOrOngoingTaskStepCfgs; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _taskAndChapterDic; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BNewTaskCfg*>* _dicUnlockOrOngoingTaskCfgs; // 0x48
		::miHoYo::HYG::NewTask::TaskLRUCache_2<::System::UInt32, ::BChapterCfg*>* _lruChapterCfgs; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetChapterIdByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERIDBYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetTaskRewardItemIds(::System::UInt32 FD6A76BCFE7B2A33)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKREWARDITEMIDS_OFFSET))(this, FD6A76BCFE7B2A33);
		}

		::System::Void ClearAllTaskCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_CLEARALLTASKCFG_OFFSET))(this);
		}

		static ::BChapterCfg* LoadChapterConfig(::System::String* F3750C4E81B54C2E)
		{
			return ((::BChapterCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_LOADCHAPTERCONFIG_OFFSET))(F3750C4E81B54C2E);
		}

		::System::UInt32 GetCurGoingTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCURGOINGTASKID_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* InitDicSeriesTaskGrouping()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_INITDICSERIESTASKGROUPING_OFFSET))(this);
		}

		::System::String* get_TaskCfgPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_TASKCFGPATH_OFFSET))(this);
		}

		::BChapterCfg* GetChapterCfgByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::BChapterCfg*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERCFGBYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::String* get_ChapterCfgPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_CHAPTERCFGPATH_OFFSET))(this);
		}

		::System::Void ChapterEnd(::System::UInt32 AA988D0E49F86202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_CHAPTEREND_OFFSET))(this, AA988D0E49F86202);
		}

		::System::String* GetConditionStr(::Proto::ConditionTreeNode* B689296A1EA608B3)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCONDITIONSTR_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void ClearAllChapterCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_CLEARALLCHAPTERCFG_OFFSET))(this);
		}

		::System::String* get_TaskStepCfgPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_TASKSTEPCFGPATH_OFFSET))(this);
		}

		::System::String* CfgToStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_CFGTOSTR_OFFSET))(this);
		}

		::BChapterCfg* GetChapterCfgById(::System::UInt32 AA988D0E49F86202)
		{
			return ((::BChapterCfg*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERCFGBYID_OFFSET))(this, AA988D0E49F86202);
		}

		::System::Boolean TaskIsGoing(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_TASKISGOING_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Boolean IsShowInWindow(::System::UInt32 FD16D3F8355FE649)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_ISSHOWINWINDOW_OFFSET))(this, FD16D3F8355FE649);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* get_DicSeriesTaskGrouping()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GET_DICSERIESTASKGROUPING_OFFSET))(this);
		}

		static ::BNewTaskStepCfg* LoadStepConfig(::System::String* F3750C4E81B54C2E)
		{
			return ((::BNewTaskStepCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_LOADSTEPCONFIG_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetCurGoingTasks()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCURGOINGTASKS_OFFSET))(this);
		}

		::System::Void InitTaskAndChapterDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_INITTASKANDCHAPTERDIC_OFFSET))(this);
		}

		::System::Void ChapterStart(::System::UInt32 AA988D0E49F86202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_CHAPTERSTART_OFFSET))(this, AA988D0E49F86202);
		}

		::BNewTaskStepCfg* GetTaskStepCfgById(::System::UInt32 FD6A76BCFE7B2A33)
		{
			return ((::BNewTaskStepCfg*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKSTEPCFGBYID_OFFSET))(this, FD6A76BCFE7B2A33);
		}

		::System::Void TaskEnd(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_TASKEND_OFFSET))(this, E4E28AFF57F21B8A);
		}

		static ::BNewTaskCfg* LoadTaskConfig(::System::String* F3750C4E81B54C2E)
		{
			return ((::BNewTaskCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_LOADTASKCONFIG_OFFSET))(F3750C4E81B54C2E);
		}

		::BNewTaskCfg* GetTaskCfgByStepId(::System::UInt32 FD6A76BCFE7B2A33)
		{
			return ((::BNewTaskCfg*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKCFGBYSTEPID_OFFSET))(this, FD6A76BCFE7B2A33);
		}

		::BNewTaskCfg* GetTaskCfgById(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::BNewTaskCfg*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETTASKCFGBYID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Int32 GetChapterTypeById(::System::UInt32 AA988D0E49F86202)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERTYPEBYID_OFFSET))(this, AA988D0E49F86202);
		}

		::System::Int32 GetChapterTypeByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_GETCHAPTERTYPEBYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void TaskStart(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCFGDATA_TASKSTART_OFFSET))(this, E4E28AFF57F21B8A);
		}
	};
}
