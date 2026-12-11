#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/TaskFreezeType.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NewTask/TaskData_FreezeTitleKind.h"

class BNewTaskStepCfg;
class ConditionTrackingNode;
class TrackingNodeBase;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Chapter; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class FailTaskInfo; }
namespace Proto { class FinishedTask; }
namespace Proto { class Task; }
namespace Proto { class TaskFreezeTypeUpdateNotify; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingInfo; }
namespace miHoYo::HYG { class TrackingNodeInfoBase; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::NewTask { class ChapterData; }
namespace miHoYo::HYG::NewTask { class LockSceneTime; }
namespace miHoYo::HYG::NewTask { class TaskCfgData; }
namespace miHoYo::HYG::NewTask { class TaskConditionData; }
namespace miHoYo::HYG::NewTask { class TaskNpcData; }

#define MIHOYO_HYG_NEWTASK_TASKDATA_ADDONGOINGTASK_OFFSET UNITYSDK_OFFSET(0xA483B40)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ADDSTEPCONDITION_OFFSET UNITYSDK_OFFSET(0xA483E30)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ADDTASKANDAFFILIATESTOUPDATEIDS_OFFSET UNITYSDK_OFFSET(0xA488CC0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ADDUNLOCKTASK_OFFSET UNITYSDK_OFFSET(0xA48BCE0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_CHECKLOCKNPCPOSTASKIDS_OFFSET UNITYSDK_OFFSET(0xA4838F0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_CHECKTASKUPDATESTATE_OFFSET UNITYSDK_OFFSET(0xA483850)
#define MIHOYO_HYG_NEWTASK_TASKDATA_CHECKTRACKINGTASKBYSCENECHANGE_OFFSET UNITYSDK_OFFSET(0xA491780)
#define MIHOYO_HYG_NEWTASK_TASKDATA_CHECKTRACKINGTASK_OFFSET UNITYSDK_OFFSET(0xA486C30)
#define MIHOYO_HYG_NEWTASK_TASKDATA_CLEARRUNTIMETASK_OFFSET UNITYSDK_OFFSET(0xA4852B0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_COLLECTLOCKTARGETSFROMSTEPCFG_OFFSET UNITYSDK_OFFSET(0xA488F90)
#define MIHOYO_HYG_NEWTASK_TASKDATA_FLUSHLOCKTARGETUPDATES_OFFSET UNITYSDK_OFFSET(0xA4895A0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETALLONGOINGTASK_OFFSET UNITYSDK_OFFSET(0xA491210)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETAUTOFREEZETEXTMAP_OFFSET UNITYSDK_OFFSET(0xA48A7A0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETBAGITEMCFGIDS_OFFSET UNITYSDK_OFFSET(0xA490A90)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETCURLOCKSCENETIME_OFFSET UNITYSDK_OFFSET(0xA490100)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETCURNPCTASKID_OFFSET UNITYSDK_OFFSET(0xA490910)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETFINISHCONDITIONTRACKINGDESBYTASKID_OFFSET UNITYSDK_OFFSET(0xA48F460)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETFINISHTRACKINGNODEINFOTREEBYTASKID_OFFSET UNITYSDK_OFFSET(0xA48E9E0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYBRIEFTITLE_OFFSET UNITYSDK_OFFSET(0xA48CFC0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYDETAILTITLE_OFFSET UNITYSDK_OFFSET(0xA48E930)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYTITLE_OFFSET UNITYSDK_OFFSET(0xA48A920)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYTRACKINGBRIEFTITLE_OFFSET UNITYSDK_OFFSET(0xA48A870)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETHIGHESTPRIORITYFREEZETYPE_OFFSET UNITYSDK_OFFSET(0xA48BF40)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0xA48F350)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGCINEMATICTASKID_OFFSET UNITYSDK_OFFSET(0xA48E0E0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGCOLLECTIONSTEPUPTASKID_OFFSET UNITYSDK_OFFSET(0xA48ACC0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGSEASONTASKID_OFFSET UNITYSDK_OFFSET(0xA48DA90)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGTOPTASKID_OFFSET UNITYSDK_OFFSET(0xA484900)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETSERIESGROUPINGSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xA48D8D0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETSTARTCONDITIONTRACKINGDESBYTASKID_OFFSET UNITYSDK_OFFSET(0xA48C150)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETTASKDATABYID_1_OFFSET UNITYSDK_OFFSET(0xA491590)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETTASKDATABYID_OFFSET UNITYSDK_OFFSET(0xA487FB0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETTASKSTATE_OFFSET UNITYSDK_OFFSET(0xA4880E0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETTRACKINGDESINFOS_OFFSET UNITYSDK_OFFSET(0xA48C400)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GETTRACKINGDESINFOTREE_OFFSET UNITYSDK_OFFSET(0xA48EC20)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_FINISHEDTASKDIC_OFFSET UNITYSDK_OFFSET(0xA488AD0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_FREEZETASKS_OFFSET UNITYSDK_OFFSET(0xA48A2F0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0xA48B550)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_ONGOINGTASKS_OFFSET UNITYSDK_OFFSET(0xA48F720)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_TASKDATADIC_OFFSET UNITYSDK_OFFSET(0xA48F730)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_TASKFAILINFODIC_OFFSET UNITYSDK_OFFSET(0xA484B00)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_TRACKINGTASKID_OFFSET UNITYSDK_OFFSET(0xA486D30)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET_UNLOCKTASKS_OFFSET UNITYSDK_OFFSET(0xA491200)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET__CHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xA485220)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET__CONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xA484A70)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET__TASKCFGDATA_OFFSET UNITYSDK_OFFSET(0xA483DA0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_GET__TASKNPCDATA_OFFSET UNITYSDK_OFFSET(0xA489510)
#define MIHOYO_HYG_NEWTASK_TASKDATA_HASAUTOFREEZE_OFFSET UNITYSDK_OFFSET(0xA4901A0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISCINEMATICCHAPTER_OFFSET UNITYSDK_OFFSET(0xA48E580)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISINCINEMATICSCENE_OFFSET UNITYSDK_OFFSET(0xA48D070)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISINTRACKINGBOOSTSET_OFFSET UNITYSDK_OFFSET(0xA4903D0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISONLYDYNAMICENTITYFREEZE_OFFSET UNITYSDK_OFFSET(0xA4888E0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISONLYMUTEXGROUPFREEZE_OFFSET UNITYSDK_OFFSET(0xA4886F0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISONLYSCENEDIFFFREEZE_OFFSET UNITYSDK_OFFSET(0xA488500)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISSEASONCHAPTER_OFFSET UNITYSDK_OFFSET(0xA48E010)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ISSEASONTASK_OFFSET UNITYSDK_OFFSET(0xA488AE0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_NOTIFYALLFINISHEDTASKINITED_OFFSET UNITYSDK_OFFSET(0xA48A3F0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ONFAILTASKINFOLISTCHANGE_OFFSET UNITYSDK_OFFSET(0xA48CBA0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ONFINISHEDTASKLISTCHANGE_OFFSET UNITYSDK_OFFSET(0xA484B10)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ONONGOINGTASKLISTCHANGE_OFFSET UNITYSDK_OFFSET(0xA48B620)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ONTASKFREEZETYPEUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xA490520)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ONTRACKINGCHANGE_OFFSET UNITYSDK_OFFSET(0xA488BB0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_ONUNLOCKTASKLISTCHANGE_OFFSET UNITYSDK_OFFSET(0xA48FAA0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REFRESHONGOINGTASKCLIENTEFFECT_OFFSET UNITYSDK_OFFSET(0xA485EA0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REFRESHTASKFAILDATA_OFFSET UNITYSDK_OFFSET(0xA483730)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REMOVEALLSTEPCONDITION_OFFSET UNITYSDK_OFFSET(0xA48A1D0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REMOVEALLTASK_OFFSET UNITYSDK_OFFSET(0xA489A90)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REMOVESTARTCONDITION_OFFSET UNITYSDK_OFFSET(0xA48A100)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REMOVETASK_OFFSET UNITYSDK_OFFSET(0xA48D500)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REPORTATTRIBUTIONEVENT_OFFSET UNITYSDK_OFFSET(0xA4857B0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_REREGISTERALLCONDITIONS_OFFSET UNITYSDK_OFFSET(0xA48AE20)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SETTRACKINGTASKIDBYNEXTTASK_OFFSET UNITYSDK_OFFSET(0xA487030)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SETTRACKINGTASKIDBYONGOINGTASK_OFFSET UNITYSDK_OFFSET(0xA487790)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SET_FINISHEDTASKDIC_OFFSET UNITYSDK_OFFSET(0xA490A80)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SET_FREEZETASKS_OFFSET UNITYSDK_OFFSET(0xA490A70)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SET_ONGOINGTASKS_OFFSET UNITYSDK_OFFSET(0xA4900F0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SET_TASKDATADIC_OFFSET UNITYSDK_OFFSET(0xA491770)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SET_TASKFAILINFODIC_OFFSET UNITYSDK_OFFSET(0xA48E920)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SET_UNLOCKTASKS_OFFSET UNITYSDK_OFFSET(0xA48F340)
#define MIHOYO_HYG_NEWTASK_TASKDATA_SHOULDHIDECONFIGFREEZEINMEMO_OFFSET UNITYSDK_OFFSET(0xA48D1D0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TASKIDCOMPARATOR_OFFSET UNITYSDK_OFFSET(0xA489940)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TASKISCANAUTOTRACKING_OFFSET UNITYSDK_OFFSET(0xA486E00)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TASKISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xA487C50)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TERMINATETASKBYCHAPTERID_OFFSET UNITYSDK_OFFSET(0xA48D330)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TOPTASKSTARTTRACKING_OFFSET UNITYSDK_OFFSET(0xA48BB50)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETFINISHEDTASKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xA489E90)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETFINISHEDTASK_OFFSET UNITYSDK_OFFSET(0xA489F90)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETONGOINGPHOTOGRAPHYTASKID_OFFSET UNITYSDK_OFFSET(0xA48F740)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETTASKFAILCOUNT_OFFSET UNITYSDK_OFFSET(0xA48A300)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETTASKFAILINFO_OFFSET UNITYSDK_OFFSET(0xA488E20)
#define MIHOYO_HYG_NEWTASK_TASKDATA_TRYOPENSERIESGROUPINGTIPS_OFFSET UNITYSDK_OFFSET(0xA4859C0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_UPDATEFINISHEDTASKDATA_OFFSET UNITYSDK_OFFSET(0xA4856E0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_UPDATELOCKNPCPOS_OFFSET UNITYSDK_OFFSET(0xA484780)
#define MIHOYO_HYG_NEWTASK_TASKDATA_UPDATESTEPSUCCESSCONDITION_OFFSET UNITYSDK_OFFSET(0xA48D5B0)
#define MIHOYO_HYG_NEWTASK_TASKDATA_UPDATETASKFREEZESTATE_OFFSET UNITYSDK_OFFSET(0xA484040)
#define MIHOYO_HYG_NEWTASK_TASKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xA48FA10)
#define MIHOYO_HYG_NEWTASK_TASKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA486790)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskData_TypeDefinitionIndex = 25016;

	class TaskData : public ::System::Object
	{
	public:
		static ::Il2CppArray<::HYGProtoTool::TaskFreezeType>** StaticGet_FreezeDisplayPriority()
		{
			return (::Il2CppArray<::HYGProtoTool::TaskFreezeType>**)Il2CppClass::FromTypeDefinitionIndex(TaskData_TypeDefinitionIndex)->GetStaticField(0xA388, 2);
		}
		// static const ::System::Int32 TrackingBoostBase = 0x186A0; // 0x0
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FailTaskInfo*>* _taskFailInfoDic_k__BackingField; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _editorGuidsCache; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _freezeTasks_k__BackingField; // 0x20
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _ongoingTasks_k__BackingField; // 0x28
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _unLockTasks_k__BackingField; // 0x30
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Task*>* _taskDataDic_k__BackingField; // 0x38
		::miHoYo::HYG::NewTask::LockSceneTime* _curLockSceneTime; // 0x40
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _hsTaskUpdateIds; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _npcIdsCache; // 0x50
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>* _finishedTaskDic_k__BackingField; // 0x58
		::System::UInt32 _lastTrackingTaskId; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA__CCTOR_OFFSET))();
		}

		::System::Void RefreshTaskFailData(::Proto::FailTaskInfo* ADC33085A09A6904)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FailTaskInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REFRESHTASKFAILDATA_OFFSET))(this, ADC33085A09A6904);
		}

		::System::Void CheckTaskUpdateState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_CHECKTASKUPDATESTATE_OFFSET))(this);
		}

		::System::Void AddOngoingTask(::Proto::Task* E97321418604C9E7, ::System::Boolean B601046DC5351D61)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ADDONGOINGTASK_OFFSET))(this, E97321418604C9E7, B601046DC5351D61);
		}

		::System::UInt32 GetOngoingTopTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGTOPTASKID_OFFSET))(this);
		}

		::System::Void AddStepCondition(::Proto::Task* FE951A84F17935F0)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ADDSTEPCONDITION_OFFSET))(this, FE951A84F17935F0);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FailTaskInfo*>* get_taskFailInfoDic()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FailTaskInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_TASKFAILINFODIC_OFFSET))(this);
		}

		::System::Void OnFinishedTaskListChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* B52BDBC1272A4BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ONFINISHEDTASKLISTCHANGE_OFFSET))(this, B52BDBC1272A4BCF);
		}

		::System::Boolean CheckTrackingTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_CHECKTRACKINGTASK_OFFSET))(this);
		}

		::System::Boolean TaskIsCanTracking(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TASKISCANTRACKING_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>* get_finishedTaskDic()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_FINISHEDTASKDIC_OFFSET))(this);
		}

		::System::Boolean IsSeasonTask(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISSEASONTASK_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::miHoYo::HYG::NewTask::TaskConditionData* get__conditionData()
		{
			return ((::miHoYo::HYG::NewTask::TaskConditionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET__CONDITIONDATA_OFFSET))(this);
		}

		::miHoYo::HYG::NewTask::TaskCfgData* get__taskCfgData()
		{
			return ((::miHoYo::HYG::NewTask::TaskCfgData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET__TASKCFGDATA_OFFSET))(this);
		}

		::System::Void OnTrackingChange(::miHoYo::HYG::TrackingInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ONTRACKINGCHANGE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean TryGetTaskFailInfo(::System::UInt32 E4E28AFF57F21B8A, ::Proto::FailTaskInfo*& A713828B26CE8CED)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::FailTaskInfo*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETTASKFAILINFO_OFFSET))(this, E4E28AFF57F21B8A, A713828B26CE8CED);
		}

		::System::Void CheckLockNpcPosTaskIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_CHECKLOCKNPCPOSTASKIDS_OFFSET))(this);
		}

		::System::Int32 TaskIdComparator(::System::UInt32 B24547E698A41F8D, ::System::UInt32 B43D996B5D31A0C4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TASKIDCOMPARATOR_OFFSET))(this, B24547E698A41F8D, B43D996B5D31A0C4);
		}

		::System::Void RemoveAllTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REMOVEALLTASK_OFFSET))(this);
		}

		::System::Boolean TryGetFinishedTaskTimestamp(::System::UInt32 E4E28AFF57F21B8A, ::System::UInt64& FB014065E55472C3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETFINISHEDTASKTIMESTAMP_OFFSET))(this, E4E28AFF57F21B8A, FB014065E55472C3);
		}

		::System::Void ClearRuntimeTask(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean A5D11B529828AEBC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_CLEARRUNTIMETASK_OFFSET))(this, E4E28AFF57F21B8A, A5D11B529828AEBC);
		}

		::miHoYo::HYG::NewTask::TaskNpcData* get__taskNpcData()
		{
			return ((::miHoYo::HYG::NewTask::TaskNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET__TASKNPCDATA_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_freezeTasks()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_FREEZETASKS_OFFSET))(this);
		}

		::System::Boolean TryGetTaskFailCount(::System::UInt32 E4E28AFF57F21B8A, ::System::UInt32& E17A35E91D899C60)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETTASKFAILCOUNT_OFFSET))(this, E4E28AFF57F21B8A, E17A35E91D899C60);
		}

		::System::Void NotifyAllFinishedTaskInited()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_NOTIFYALLFINISHEDTASKINITED_OFFSET))(this);
		}

		static ::System::String* GetAutoFreezeTextMap(::System::String* A719DDB8AF12E70D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETAUTOFREEZETEXTMAP_OFFSET))(A719DDB8AF12E70D);
		}

		::System::String* GetFreezeDisplayTrackingBriefTitle(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYTRACKINGBRIEFTITLE_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::UInt32 GetOngoingCollectionStepUpTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGCOLLECTIONSTEPUPTASKID_OFFSET))(this);
		}

		::System::Void ReRegisterAllConditions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REREGISTERALLCONDITIONS_OFFSET))(this);
		}

		::System::Void UpdateLockNpcPos(::System::UInt32 FD16D3F8355FE649)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_UPDATELOCKNPCPOS_OFFSET))(this, FD16D3F8355FE649);
		}

		static ::System::Void ReportAttributionEvent(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REPORTATTRIBUTIONEVENT_OFFSET))(E4E28AFF57F21B8A);
		}

		::System::Boolean get_IsTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_ISTRACKING_OFFSET))(this);
		}

		::System::Void OnOngoingTaskListChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* E55D9E384EF81EFE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ONONGOINGTASKLISTCHANGE_OFFSET))(this, E55D9E384EF81EFE);
		}

		::Proto::Task* GetTaskDataById(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::Proto::Task*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETTASKDATABYID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		static ::System::Void FlushLockTargetUpdates(::System::Collections::Generic::HashSet_1<::System::UInt32>* B6965D4F761F2133, ::System::Collections::Generic::HashSet_1<::System::UInt64>* F947AB06D0256730)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_FLUSHLOCKTARGETUPDATES_OFFSET))(B6965D4F761F2133, F947AB06D0256730);
		}

		::System::Void AddUnlockTask(::Proto::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ADDUNLOCKTASK_OFFSET))(this, E97321418604C9E7);
		}

		::System::String* GetFreezeDisplayTitle(::System::UInt32 E4E28AFF57F21B8A, ::miHoYo::HYG::NewTask::TaskData_FreezeTitleKind E5BF7136563FAB18)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::NewTask::TaskData_FreezeTitleKind))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYTITLE_OFFSET))(this, E4E28AFF57F21B8A, E5BF7136563FAB18);
		}

		::miHoYo::HYG::NewTask::ChapterData* get__chapterData()
		{
			return ((::miHoYo::HYG::NewTask::ChapterData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET__CHAPTERDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>* GetStartConditionTrackingDesByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETSTARTCONDITIONTRACKINGDESBYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void OnFailTaskInfoListChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>* AC132F2BB2E2BA2D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ONFAILTASKINFOLISTCHANGE_OFFSET))(this, AC132F2BB2E2BA2D);
		}

		::System::String* GetFreezeDisplayBriefTitle(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYBRIEFTITLE_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Boolean TaskIsCanAutoTracking(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TASKISCANAUTOTRACKING_OFFSET))(this, E4E28AFF57F21B8A);
		}

		static ::System::Boolean IsInCinematicScene()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISINCINEMATICSCENE_OFFSET))();
		}

		static ::System::Void CollectLockTargetsFromStepCfg(::BNewTaskStepCfg* A0979D498B2C58C4, ::System::Collections::Generic::HashSet_1<::System::UInt32>* B6965D4F761F2133, ::System::Collections::Generic::HashSet_1<::System::UInt64>* F947AB06D0256730)
		{
			return ((::System::Void(*)(::BNewTaskStepCfg*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_COLLECTLOCKTARGETSFROMSTEPCFG_OFFSET))(A0979D498B2C58C4, B6965D4F761F2133, F947AB06D0256730);
		}

		::System::UInt32 get_TrackingTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_TRACKINGTASKID_OFFSET))(this);
		}

		::System::Void UpdateFinishedTaskData(::Proto::FinishedTask* A8F3BA75B12C8ED5)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_UPDATEFINISHEDTASKDATA_OFFSET))(this, A8F3BA75B12C8ED5);
		}

		::System::Boolean UpdateTaskFreezeState(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean B601046DC5351D61)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_UPDATETASKFREEZESTATE_OFFSET))(this, E4E28AFF57F21B8A, B601046DC5351D61);
		}

		::System::Void TerminateTaskByChapterId(::System::UInt32 F1E786071CB457C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TERMINATETASKBYCHAPTERID_OFFSET))(this, F1E786071CB457C9);
		}

		::System::Void UpdateStepSuccessCondition(::System::UInt32 FD16D3F8355FE649, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_UPDATESTEPSUCCESSCONDITION_OFFSET))(this, FD16D3F8355FE649, FACD45542242DFC4);
		}

		::System::Void TryOpenSeriesGroupingTips(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean F4DB8C82E604A19B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TRYOPENSERIESGROUPINGTIPS_OFFSET))(this, E4E28AFF57F21B8A, F4DB8C82E604A19B);
		}

		::System::UInt32 GetOngoingSeasonTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGSEASONTASKID_OFFSET))(this);
		}

		::System::UInt32 GetOngoingCinematicTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETONGOINGCINEMATICTASKID_OFFSET))(this);
		}

		::System::Boolean GetSeriesGroupingShowState(::System::UInt32 FD16D3F8355FE649, ::System::Boolean F4DB8C82E604A19B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETSERIESGROUPINGSHOWSTATE_OFFSET))(this, FD16D3F8355FE649, F4DB8C82E604A19B);
		}

		::System::Void set_taskFailInfoDic(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FailTaskInfo*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FailTaskInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SET_TASKFAILINFODIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean SetTrackingTaskIdByOngoingTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SETTRACKINGTASKIDBYONGOINGTASK_OFFSET))(this);
		}

		::System::String* GetFreezeDisplayDetailTitle(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETFREEZEDISPLAYDETAILTITLE_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::miHoYo::HYG::TrackingNodeInfoBase* GetFinishTrackingNodeInfoTreeByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::miHoYo::HYG::TrackingNodeInfoBase*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETFINISHTRACKINGNODEINFOTREEBYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void set_unLockTasks(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SET_UNLOCKTASKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsOnlyMutexGroupFreeze(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISONLYMUTEXGROUPFREEZE_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::miHoYo::HYG::TrackingNodeInfoBase* GetTrackingDesInfoTree(::Proto::ConditionTreeNode* F00048543748321A, ::HYGProtoTool::Condition::ConditionTreeNode* FA9A1F863624553E, ::TrackingNodeBase* EA3D4CB86BB42DEB)
		{
			return ((::miHoYo::HYG::TrackingNodeInfoBase*(*)(::PVOID, ::Proto::ConditionTreeNode*, ::HYGProtoTool::Condition::ConditionTreeNode*, ::TrackingNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETTRACKINGDESINFOTREE_OFFSET))(this, F00048543748321A, FA9A1F863624553E, EA3D4CB86BB42DEB);
		}

		::HYGProtoTool::TaskFreezeType GetHighestPriorityFreezeType(::Proto::Task* E97321418604C9E7)
		{
			return ((::HYGProtoTool::TaskFreezeType(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETHIGHESTPRIORITYFREEZETYPE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>* GetTrackingDesInfos(::Proto::ConditionTreeNode* F00048543748321A, ::HYGProtoTool::Condition::ConditionTreeNode* FA9A1F863624553E, ::TrackingNodeBase* EA3D4CB86BB42DEB, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>*(*)(::PVOID, ::Proto::ConditionTreeNode*, ::HYGProtoTool::Condition::ConditionTreeNode*, ::TrackingNodeBase*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETTRACKINGDESINFOS_OFFSET))(this, F00048543748321A, FA9A1F863624553E, EA3D4CB86BB42DEB, EFF8DE3240CAF48C);
		}

		::System::Boolean SetTrackingTaskIdByNextTask(::System::UInt32 E3448A1986936856)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SETTRACKINGTASKIDBYNEXTTASK_OFFSET))(this, E3448A1986936856);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>* GetFinishConditionTrackingDesByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETFINISHCONDITIONTRACKINGDESBYTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_ongoingTasks()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_ONGOINGTASKS_OFFSET))(this);
		}

		::System::Void RefreshOngoingTaskClientEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REFRESHONGOINGTASKCLIENTEFFECT_OFFSET))(this);
		}

		::System::Void AddTaskAndAffiliatesToUpdateIds(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ADDTASKANDAFFILIATESTOUPDATEIDS_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Task*>* get_taskDataDic()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_TASKDATADIC_OFFSET))(this);
		}

		::System::Boolean TryGetOngoingPhotographyTaskId(::System::Collections::Generic::List_1<::System::UInt32>*& EB53C99BCE16409B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETONGOINGPHOTOGRAPHYTASKID_OFFSET))(this, EB53C99BCE16409B);
		}

		::System::Void OnUnlockTaskListChange(::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* E27EBD85EA55C6E0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ONUNLOCKTASKLISTCHANGE_OFFSET))(this, E27EBD85EA55C6E0);
		}

		::HYGProtoTool::ItemFilterList* GetItemFIlterList(::HYGProtoTool::Condition::DetailCondition* F6F3D06AD002BAAD)
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETITEMFILTERLIST_OFFSET))(this, F6F3D06AD002BAAD);
		}

		::System::Void set_ongoingTasks(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SET_ONGOINGTASKS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::NewTask::LockSceneTime* GetCurLockSceneTime()
		{
			return ((::miHoYo::HYG::NewTask::LockSceneTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETCURLOCKSCENETIME_OFFSET))(this);
		}

		::System::Boolean ShouldHideConfigFreezeInMemo(::Proto::Task* E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SHOULDHIDECONFIGFREEZEINMEMO_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void TopTaskStartTracking(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TOPTASKSTARTTRACKING_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Boolean IsInTrackingBoostSet(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISINTRACKINGBOOSTSET_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void OnTaskFreezeTypeUpdateNotify(::Proto::TaskFreezeTypeUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ONTASKFREEZETYPEUPDATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean IsSeasonChapter(::System::UInt32 AA988D0E49F86202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISSEASONCHAPTER_OFFSET))(this, AA988D0E49F86202);
		}

		::System::Void RemoveAllStepCondition(::Proto::Task* FE951A84F17935F0)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REMOVEALLSTEPCONDITION_OFFSET))(this, FE951A84F17935F0);
		}

		::System::UInt32 GetCurNpcTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETCURNPCTASKID_OFFSET))(this);
		}

		::System::Void set_freezeTasks(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SET_FREEZETASKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_finishedTaskDic(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SET_FINISHEDTASKDIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* GetBagItemCfgIds(::ConditionTrackingNode* BE0E2093FB4CF3F9, ::HYGProtoTool::Condition::DetailCondition* F6F3D06AD002BAAD)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::ConditionTrackingNode*, ::HYGProtoTool::Condition::DetailCondition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETBAGITEMCFGIDS_OFFSET))(this, BE0E2093FB4CF3F9, F6F3D06AD002BAAD);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_unLockTasks()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GET_UNLOCKTASKS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Task*>* GetAllOngoingTask()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETALLONGOINGTASK_OFFSET))(this);
		}

		::System::Void RemoveTask(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REMOVETASK_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Boolean IsOnlyDynamicEntityFreeze(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISONLYDYNAMICENTITYFREEZE_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Boolean TryGetFinishedTask(::System::UInt32 E4E28AFF57F21B8A, ::Proto::FinishedTask*& A8F3BA75B12C8ED5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::FinishedTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_TRYGETFINISHEDTASK_OFFSET))(this, E4E28AFF57F21B8A, A8F3BA75B12C8ED5);
		}

		::System::Boolean HasAutoFreeze(::Proto::Task* E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_HASAUTOFREEZE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Boolean IsOnlySceneDiffFreeze(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISONLYSCENEDIFFFREEZE_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::Proto::Task* GetTaskDataById_1(::System::Int32 E4E28AFF57F21B8A)
		{
			return ((::Proto::Task*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETTASKDATABYID_1_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void set_taskDataDic(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Task*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Task*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_SET_TASKDATADIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveStartCondition(::Proto::Task* FE951A84F17935F0)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_REMOVESTARTCONDITION_OFFSET))(this, FE951A84F17935F0);
		}

		::System::Void CheckTrackingTaskBySceneChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_CHECKTRACKINGTASKBYSCENECHANGE_OFFSET))(this);
		}

		::System::Boolean IsCinematicChapter(::Proto::Chapter* AE19F97FA08E265F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Chapter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_ISCINEMATICCHAPTER_OFFSET))(this, AE19F97FA08E265F);
		}

		::NewTaskState GetTaskState(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::NewTaskState(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA_GETTASKSTATE_OFFSET))(this, E4E28AFF57F21B8A);
		}
	};
}
