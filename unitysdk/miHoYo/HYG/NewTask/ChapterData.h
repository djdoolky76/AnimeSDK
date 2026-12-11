#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChapterState.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AllTaskInfoNotify; }
namespace Proto { class Chapter; }
namespace Proto { class DeltaFinishedChapter; }
namespace Proto { class DeltaGoingChapter; }
namespace Proto { class DeltaUnlockChapter; }
namespace Proto { class FailTaskInfo; }
namespace Proto { class FinishedChapter; }
namespace Proto { class Task; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::NewTask { class TaskCfgData; }
namespace miHoYo::HYG::NewTask { class TaskConditionData; }
namespace miHoYo::HYG::NewTask { class TaskData; }

#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDCHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xB1C2220)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDCHAPTERUNLOCK_OFFSET UNITYSDK_OFFSET(0xB1C3910)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDFAILTASKINFOTOCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C34E0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDFINISHEDCHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xB1C2550)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDFINISHEDTASKTOCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C31E0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDONGOINGTASKTOCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C4470)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDUNLOCKTASKTOCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C27B0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_CLEARCHAPTERTASKREFSBEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0xB1C3C80)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GETCHAPTERDATABYID_OFFSET UNITYSDK_OFFSET(0xB1C3B50)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GETCHAPTERDATABYTASKID_OFFSET UNITYSDK_OFFSET(0xB1C2930)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GETCHAPTERSTATE_OFFSET UNITYSDK_OFFSET(0xB1C4140)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_CHAPTERDATADIC_OFFSET UNITYSDK_OFFSET(0xB1C3DD0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_FINISHEDCHAPTERS_OFFSET UNITYSDK_OFFSET(0xB1C3AB0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_ONGOINGCHAPTERS_OFFSET UNITYSDK_OFFSET(0xB1C4A90)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_UNLOCKCHAPTERS_OFFSET UNITYSDK_OFFSET(0xB1C46C0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET__CONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xB1C3A20)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET__TASKCFGDATA_OFFSET UNITYSDK_OFFSET(0xB1C3AC0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET__TASKDATA_OFFSET UNITYSDK_OFFSET(0xB1C3140)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_INIT_OFFSET UNITYSDK_OFFSET(0xB1C1F60)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_MIGRATETASKLISTSTOPROTOLIST_OFFSET UNITYSDK_OFFSET(0xB1C3DE0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONALLTASKINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xB1C1910)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONFINISHEDCHAPTERSCHANGE_OFFSET UNITYSDK_OFFSET(0xB1C46D0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONONGOINGCHAPTERSCHANGE_OFFSET UNITYSDK_OFFSET(0xB1C4AB0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONUNLOCKCHAPTERSCHANGE_OFFSET UNITYSDK_OFFSET(0xB1C4260)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEALLCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C1D90)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEFAILTASKINFOBYCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C2B20)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEFINISHEDTASKBYCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C2D20)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEONGOINGTASKBYCHAPTER_OFFSET UNITYSDK_OFFSET(0xB1C2F40)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_CHAPTERDATADIC_OFFSET UNITYSDK_OFFSET(0xB1C31D0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_FINISHEDCHAPTERS_OFFSET UNITYSDK_OFFSET(0xB1C4AA0)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_ONGOINGCHAPTERS_OFFSET UNITYSDK_OFFSET(0xB1C4E50)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_UNLOCKCHAPTERS_OFFSET UNITYSDK_OFFSET(0xB1C4460)
#define MIHOYO_HYG_NEWTASK_CHAPTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB1C4A80)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int ChapterData_TypeDefinitionIndex = 6594;

	class ChapterData : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _ongoingChapters_k__BackingField; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _unLockChapters_k__BackingField; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _finishedChapters_k__BackingField; // 0x20
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Chapter*>* _chapterDataDic_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnAllTaskInfoNotify(::Proto::AllTaskInfoNotify* BBB55B360444F07C)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTaskInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONALLTASKINFONOTIFY_OFFSET))(this, BBB55B360444F07C);
		}

		::System::Void AddUnlockTaskToChapter(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDUNLOCKTASKTOCHAPTER_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void set_chapterDataDic(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Chapter*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Chapter*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_CHAPTERDATADIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddFinishedTaskToChapter(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDFINISHEDTASKTOCHAPTER_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void AddFailTaskInfoToChapter(::Proto::FailTaskInfo* ADC33085A09A6904)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FailTaskInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDFAILTASKINFOTOCHAPTER_OFFSET))(this, ADC33085A09A6904);
		}

		::System::Void AddChapterUnlock(::System::UInt32 AA988D0E49F86202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDCHAPTERUNLOCK_OFFSET))(this, AA988D0E49F86202);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_finishedChapters()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_FINISHEDCHAPTERS_OFFSET))(this);
		}

		::Proto::Chapter* GetChapterDataByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::Proto::Chapter*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GETCHAPTERDATABYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void RemoveAllChapter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEALLCHAPTER_OFFSET))(this);
		}

		::miHoYo::HYG::NewTask::TaskCfgData* get__taskCfgData()
		{
			return ((::miHoYo::HYG::NewTask::TaskCfgData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET__TASKCFGDATA_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_INIT_OFFSET))(this);
		}

		::System::Void RemoveFinishedTaskByChapter(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEFINISHEDTASKBYCHAPTER_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Chapter*>* get_chapterDataDic()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Chapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_CHAPTERDATADIC_OFFSET))(this);
		}

		::System::Void AddFinishedChapterData(::Proto::FinishedChapter* A3801500875C7277)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedChapter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDFINISHEDCHAPTERDATA_OFFSET))(this, A3801500875C7277);
		}

		::System::Void AddChapterData(::Proto::Chapter* F0D9FD2741B303E8, ::System::Boolean F4DB8C82E604A19B)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Chapter*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDCHAPTERDATA_OFFSET))(this, F0D9FD2741B303E8, F4DB8C82E604A19B);
		}

		::ChapterState GetChapterState(::System::UInt32 AA988D0E49F86202)
		{
			return ((::ChapterState(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GETCHAPTERSTATE_OFFSET))(this, AA988D0E49F86202);
		}

		::System::Void OnUnlockChaptersChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaUnlockChapter*>* F7B9AE0A621EDF76)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaUnlockChapter*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONUNLOCKCHAPTERSCHANGE_OFFSET))(this, F7B9AE0A621EDF76);
		}

		::System::Void set_unLockChapters(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_UNLOCKCHAPTERS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::NewTask::TaskData* get__taskData()
		{
			return ((::miHoYo::HYG::NewTask::TaskData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET__TASKDATA_OFFSET))(this);
		}

		static ::System::Void MigrateTaskListsToProtoList(::Proto::Chapter* AE19F97FA08E265F)
		{
			return ((::System::Void(*)(::Proto::Chapter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_MIGRATETASKLISTSTOPROTOLIST_OFFSET))(AE19F97FA08E265F);
		}

		::System::Void AddOngoingTaskToChapter(::Proto::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ADDONGOINGTASKTOCHAPTER_OFFSET))(this, E97321418604C9E7);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_unLockChapters()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_UNLOCKCHAPTERS_OFFSET))(this);
		}

		::System::Void RemoveFailTaskInfoByChapter(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEFAILTASKINFOBYCHAPTER_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void RemoveOngoingTaskByChapter(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_REMOVEONGOINGTASKBYCHAPTER_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::miHoYo::HYG::NewTask::TaskConditionData* get__conditionData()
		{
			return ((::miHoYo::HYG::NewTask::TaskConditionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET__CONDITIONDATA_OFFSET))(this);
		}

		::System::Void OnFinishedChaptersChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaFinishedChapter*>* AD8A3C15281DD41D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaFinishedChapter*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONFINISHEDCHAPTERSCHANGE_OFFSET))(this, AD8A3C15281DD41D);
		}

		static ::System::Void ClearChapterTaskRefsBeforeRecycle(::Proto::Chapter* AE19F97FA08E265F)
		{
			return ((::System::Void(*)(::Proto::Chapter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_CLEARCHAPTERTASKREFSBEFORERECYCLE_OFFSET))(AE19F97FA08E265F);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_ongoingChapters()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GET_ONGOINGCHAPTERS_OFFSET))(this);
		}

		::System::Void set_finishedChapters(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_FINISHEDCHAPTERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnOngoingChaptersChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaGoingChapter*>* EADDD3FA349D507E)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaGoingChapter*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_ONONGOINGCHAPTERSCHANGE_OFFSET))(this, EADDD3FA349D507E);
		}

		::System::Void set_ongoingChapters(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_SET_ONGOINGCHAPTERS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Chapter* GetChapterDataById(::System::UInt32 AA988D0E49F86202)
		{
			return ((::Proto::Chapter*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CHAPTERDATA_GETCHAPTERDATABYID_OFFSET))(this, AA988D0E49F86202);
		}
	};
}
