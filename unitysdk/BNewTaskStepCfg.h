#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class BNewTaskCfg;
class ConditionSupplementData;
class GalaxyTaskRewardInfo;
class MemoGroupingBase;
class MemoSceneInfoBase;
class TrackingNodeTree;
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGProtoTool { class Effect; }
namespace miHoYo::HYG::Localization { class LocalizationString; }
namespace miHoYo::HYG::NewTask { class ClientEffect; }
namespace miHoYo::HYG::WorldLockData { class WorldLockData; }

#define BNEWTASKSTEPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB219090)
#define BNEWTASKSTEPCFG_GET_CLIENTEFFECTS_OFFSET UNITYSDK_OFFSET(0xB218C70)
#define BNEWTASKSTEPCFG_GET_DESC_L10N_OFFSET UNITYSDK_OFFSET(0xB219030)
#define BNEWTASKSTEPCFG_GET_FAILCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB219290)
#define BNEWTASKSTEPCFG_GET_FAILNUM_OFFSET UNITYSDK_OFFSET(0xB218C50)
#define BNEWTASKSTEPCFG_GET_FAILROLLBACKSTEPID_OFFSET UNITYSDK_OFFSET(0xB218FC0)
#define BNEWTASKSTEPCFG_GET_FAILROLLBACKTASKID_OFFSET UNITYSDK_OFFSET(0xB219130)
#define BNEWTASKSTEPCFG_GET_FINISHCONDITIONSUPPLEMENTDATA_OFFSET UNITYSDK_OFFSET(0xB218AA0)
#define BNEWTASKSTEPCFG_GET_FINISHCONDITIONTEACKINFOHASH_OFFSET UNITYSDK_OFFSET(0xB218B50)
#define BNEWTASKSTEPCFG_GET_FINISHCONDITIONTRACKINGTREE_OFFSET UNITYSDK_OFFSET(0xB219270)
#define BNEWTASKSTEPCFG_GET_FINISHCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB218A80)
#define BNEWTASKSTEPCFG_GET_GALAXYREWARDINFO_OFFSET UNITYSDK_OFFSET(0xB219070)
#define BNEWTASKSTEPCFG_GET_GROUPINGTYPE_OFFSET UNITYSDK_OFFSET(0xB2191A0)
#define BNEWTASKSTEPCFG_GET_HASSCENEOCCUPY_OFFSET UNITYSDK_OFFSET(0xB218BC0)
#define BNEWTASKSTEPCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xB219180)
#define BNEWTASKSTEPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB219080)
#define BNEWTASKSTEPCFG_GET_ISCONTINUOUSDETECTIONSTARTCONDITION_OFFSET UNITYSDK_OFFSET(0xB218B20)
#define BNEWTASKSTEPCFG_GET_ISCROSSINGDAY_OFFSET UNITYSDK_OFFSET(0xB219000)
#define BNEWTASKSTEPCFG_GET_ISFAILROLLBACK_OFFSET UNITYSDK_OFFSET(0xB218B30)
#define BNEWTASKSTEPCFG_GET_ISIMMEDIATETRACKING_OFFSET UNITYSDK_OFFSET(0xB218C00)
#define BNEWTASKSTEPCFG_GET_ISMULTITASK_OFFSET UNITYSDK_OFFSET(0xB218A90)
#define BNEWTASKSTEPCFG_GET_ISNEEDAUTOTRACKING_OFFSET UNITYSDK_OFFSET(0xB219150)
#define BNEWTASKSTEPCFG_GET_ISSHOWINTASKWINDOW_OFFSET UNITYSDK_OFFSET(0xB218B70)
#define BNEWTASKSTEPCFG_GET_ISSHOWSTARTCONDITIONINWINDOW_OFFSET UNITYSDK_OFFSET(0xB218BE0)
#define BNEWTASKSTEPCFG_GET_ISTOP_OFFSET UNITYSDK_OFFSET(0xB218C30)
#define BNEWTASKSTEPCFG_GET_LUCABOTTLENUM_OFFSET UNITYSDK_OFFSET(0xB219140)
#define BNEWTASKSTEPCFG_GET_MEMOGROUPING_OFFSET UNITYSDK_OFFSET(0xB2189F0)
#define BNEWTASKSTEPCFG_GET_MEMOSCENEINFO_OFFSET UNITYSDK_OFFSET(0xB218B90)
#define BNEWTASKSTEPCFG_GET_NAME_L10N_OFFSET UNITYSDK_OFFSET(0xB218AB0)
#define BNEWTASKSTEPCFG_GET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0xB218FF0)
#define BNEWTASKSTEPCFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xB2188E0)
#define BNEWTASKSTEPCFG_GET_SCENEOCCUPYALLOWSHARE_OFFSET UNITYSDK_OFFSET(0xB219240)
#define BNEWTASKSTEPCFG_GET_SCENEOCCUPYCHANGEIDS_OFFSET UNITYSDK_OFFSET(0xB218B00)
#define BNEWTASKSTEPCFG_GET_SCENEOCCUPYDIFFID_OFFSET UNITYSDK_OFFSET(0xB218B60)
#define BNEWTASKSTEPCFG_GET_TASKCFG_OFFSET UNITYSDK_OFFSET(0xB218900)
#define BNEWTASKSTEPCFG_GET_TASKEFFECTS_OFFSET UNITYSDK_OFFSET(0xB219040)
#define BNEWTASKSTEPCFG_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xB218B10)
#define BNEWTASKSTEPCFG_GET_WORLDLOCKDATA_OFFSET UNITYSDK_OFFSET(0xB218C20)
#define BNEWTASKSTEPCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB218C80)
#define BNEWTASKSTEPCFG_SET_CLIENTEFFECTS_OFFSET UNITYSDK_OFFSET(0xB219250)
#define BNEWTASKSTEPCFG_SET_DESC_L10N_OFFSET UNITYSDK_OFFSET(0xB218FE0)
#define BNEWTASKSTEPCFG_SET_FAILCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB2192B0)
#define BNEWTASKSTEPCFG_SET_FAILNUM_OFFSET UNITYSDK_OFFSET(0xB218C60)
#define BNEWTASKSTEPCFG_SET_FAILROLLBACKSTEPID_OFFSET UNITYSDK_OFFSET(0xB219260)
#define BNEWTASKSTEPCFG_SET_FAILROLLBACKTASKID_OFFSET UNITYSDK_OFFSET(0xB218BA0)
#define BNEWTASKSTEPCFG_SET_FINISHCONDITIONSUPPLEMENTDATA_OFFSET UNITYSDK_OFFSET(0xB218C10)
#define BNEWTASKSTEPCFG_SET_FINISHCONDITIONTEACKINFOHASH_OFFSET UNITYSDK_OFFSET(0xB2192C0)
#define BNEWTASKSTEPCFG_SET_FINISHCONDITIONTRACKINGTREE_OFFSET UNITYSDK_OFFSET(0xB2192D0)
#define BNEWTASKSTEPCFG_SET_FINISHCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB218AE0)
#define BNEWTASKSTEPCFG_SET_GALAXYREWARDINFO_OFFSET UNITYSDK_OFFSET(0xB219020)
#define BNEWTASKSTEPCFG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xB2189D0)
#define BNEWTASKSTEPCFG_SET_ID_OFFSET UNITYSDK_OFFSET(0xB218B80)
#define BNEWTASKSTEPCFG_SET_ISCONTINUOUSDETECTIONSTARTCONDITION_OFFSET UNITYSDK_OFFSET(0xB219010)
#define BNEWTASKSTEPCFG_SET_ISCROSSINGDAY_OFFSET UNITYSDK_OFFSET(0xB218AD0)
#define BNEWTASKSTEPCFG_SET_ISFAILROLLBACK_OFFSET UNITYSDK_OFFSET(0xB219060)
#define BNEWTASKSTEPCFG_SET_ISIMMEDIATETRACKING_OFFSET UNITYSDK_OFFSET(0xB219170)
#define BNEWTASKSTEPCFG_SET_ISMULTITASK_OFFSET UNITYSDK_OFFSET(0xB219190)
#define BNEWTASKSTEPCFG_SET_ISNEEDAUTOTRACKING_OFFSET UNITYSDK_OFFSET(0xB219280)
#define BNEWTASKSTEPCFG_SET_ISSHOWINTASKWINDOW_OFFSET UNITYSDK_OFFSET(0xB2192A0)
#define BNEWTASKSTEPCFG_SET_ISSHOWSTARTCONDITIONINWINDOW_OFFSET UNITYSDK_OFFSET(0xB218BB0)
#define BNEWTASKSTEPCFG_SET_ISTOP_OFFSET UNITYSDK_OFFSET(0xB218AF0)
#define BNEWTASKSTEPCFG_SET_LUCABOTTLENUM_OFFSET UNITYSDK_OFFSET(0xB2189E0)
#define BNEWTASKSTEPCFG_SET_MEMOSCENEINFO_OFFSET UNITYSDK_OFFSET(0xB218B40)
#define BNEWTASKSTEPCFG_SET_NAME_L10N_OFFSET UNITYSDK_OFFSET(0xB218FD0)
#define BNEWTASKSTEPCFG_SET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0xB218C40)
#define BNEWTASKSTEPCFG_SET_SCENEOCCUPYALLOWSHARE_OFFSET UNITYSDK_OFFSET(0xB2188D0)
#define BNEWTASKSTEPCFG_SET_SCENEOCCUPYCHANGEIDS_OFFSET UNITYSDK_OFFSET(0xB219050)
#define BNEWTASKSTEPCFG_SET_SCENEOCCUPYDIFFID_OFFSET UNITYSDK_OFFSET(0xB218AC0)
#define BNEWTASKSTEPCFG_SET_TASKEFFECTS_OFFSET UNITYSDK_OFFSET(0xB218BF0)
#define BNEWTASKSTEPCFG_SET_WORLDLOCKDATA_OFFSET UNITYSDK_OFFSET(0xB2188C0)
#define BNEWTASKSTEPCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB219160)

inline static constexpr unsigned int BNewTaskStepCfg_TypeDefinitionIndex = 6710;

class BNewTaskStepCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::HYGProtoTool::Effect*>* _taskEffects_k__BackingField; // 0x10
	::miHoYo::HYG::Localization::LocalizationString* _desc_l10n_k__BackingField; // 0x18
	::miHoYo::HYG::Localization::LocalizationString* _name_l10n_k__BackingField; // 0x20
	::System::String* _iconpath_k__BackingField; // 0x28
	::ConditionSupplementData* _finishConditionSupplementData_k__BackingField; // 0x30
	::TrackingNodeTree* _finishConditionTrackingTree_k__BackingField; // 0x38
	::miHoYo::HYG::WorldLockData::WorldLockData* _WorldLockData_k__BackingField; // 0x40
	::MemoGroupingBase* _memoGrouping; // 0x48
	::System::Collections::Generic::List_1<::miHoYo::HYG::NewTask::ClientEffect*>* _clientEffects_k__BackingField; // 0x50
	::HYGProtoTool::Condition::ConditionTreeNode* _FailConditionTree_k__BackingField; // 0x58
	::System::Collections::Generic::List_1<::System::UInt32>* _sceneOccupyChangeIds_k__BackingField; // 0x60
	::HYGProtoTool::Condition::ConditionTreeNode* _FinishConditionTree_k__BackingField; // 0x68
	::GalaxyTaskRewardInfo* _galaxyRewardInfo_k__BackingField; // 0x70
	::MemoSceneInfoBase* _memoSceneInfo_k__BackingField; // 0x78
	::System::Boolean _sceneOccupyAllowShare_k__BackingField; // 0x80
	::System::Boolean _isShowStartConditionInWindow_k__BackingField; // 0x81
	::System::Boolean _isCrossingDay_k__BackingField; // 0x82
	::System::Boolean _isimmediatetracking_k__BackingField; // 0x83
	::System::Boolean _isTop_k__BackingField; // 0x84
	::System::Byte _padding0[0x3];
	::System::Int32 _id_k__BackingField; // 0x88
	::System::Boolean _isshowintaskwindow_k__BackingField; // 0x8C
	::System::Boolean _isneedautotracking_k__BackingField; // 0x8D
	::System::Boolean _isContinuousDetectionStartCondition_k__BackingField; // 0x8E
	::System::Boolean _isfailrollback_k__BackingField; // 0x8F
	::Proto::WorldOccupyType _occupyType_k__BackingField; // 0x90
	::System::Int32 _ismultitask_k__BackingField; // 0x94
	::System::UInt32 _failnum_k__BackingField; // 0x98
	::System::UInt32 _sceneOccupyDiffId_k__BackingField; // 0x9C
	::System::Int32 _failrollbacktaskid_k__BackingField; // 0xA0
	::System::Int32 _failrollbackstepid_k__BackingField; // 0xA4
	::System::Int32 _finishconditionteackinfohash_k__BackingField; // 0xA8
	::System::UInt32 _lucaBottleNum_k__BackingField; // 0xAC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG__CTOR_OFFSET))(this);
	}

	::System::Void set_WorldLockData(::miHoYo::HYG::WorldLockData::WorldLockData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldLockData::WorldLockData*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_WORLDLOCKDATA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_sceneOccupyAllowShare(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_SCENEOCCUPYALLOWSHARE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 get_Priority()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_PRIORITY_OFFSET))(this);
	}

	::System::Void set_iconpath(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ICONPATH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_lucaBottleNum(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_LUCABOTTLENUM_OFFSET))(this, E195662459BB85EA);
	}

	::MemoGroupingBase* get_MemoGrouping()
	{
		return ((::MemoGroupingBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_MEMOGROUPING_OFFSET))(this);
	}

	::HYGProtoTool::Condition::ConditionTreeNode* get_FinishConditionTree()
	{
		return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FINISHCONDITIONTREE_OFFSET))(this);
	}

	::System::Int32 get_ismultitask()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISMULTITASK_OFFSET))(this);
	}

	::ConditionSupplementData* get_finishConditionSupplementData()
	{
		return ((::ConditionSupplementData*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FINISHCONDITIONSUPPLEMENTDATA_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_name_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_NAME_L10N_OFFSET))(this);
	}

	::System::Void set_sceneOccupyDiffId(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_SCENEOCCUPYDIFFID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_isCrossingDay(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISCROSSINGDAY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_FinishConditionTree(::HYGProtoTool::Condition::ConditionTreeNode* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FINISHCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_isTop(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISTOP_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* get_sceneOccupyChangeIds()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_SCENEOCCUPYCHANGEIDS_OFFSET))(this);
	}

	::System::Int32 get_taskId()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_TASKID_OFFSET))(this);
	}

	::System::Boolean get_isContinuousDetectionStartCondition()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISCONTINUOUSDETECTIONSTARTCONDITION_OFFSET))(this);
	}

	::System::Boolean get_isfailrollback()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISFAILROLLBACK_OFFSET))(this);
	}

	::System::Void set_memoSceneInfo(::MemoSceneInfoBase* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoSceneInfoBase*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_MEMOSCENEINFO_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 get_finishconditionteackinfohash()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FINISHCONDITIONTEACKINFOHASH_OFFSET))(this);
	}

	::System::UInt32 get_sceneOccupyDiffId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_SCENEOCCUPYDIFFID_OFFSET))(this);
	}

	::System::Boolean get_isshowintaskwindow()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISSHOWINTASKWINDOW_OFFSET))(this);
	}

	::System::Void set_id(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ID_OFFSET))(this, E195662459BB85EA);
	}

	::MemoSceneInfoBase* get_memoSceneInfo()
	{
		return ((::MemoSceneInfoBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_MEMOSCENEINFO_OFFSET))(this);
	}

	::System::Void set_failrollbacktaskid(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FAILROLLBACKTASKID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_isShowStartConditionInWindow(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISSHOWSTARTCONDITIONINWINDOW_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean get_HasSceneOccupy()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_HASSCENEOCCUPY_OFFSET))(this);
	}

	::System::Boolean get_isShowStartConditionInWindow()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISSHOWSTARTCONDITIONINWINDOW_OFFSET))(this);
	}

	::System::Void set_taskEffects(::System::Collections::Generic::List_1<::miHoYo::HYG::HYGProtoTool::Effect*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::HYGProtoTool::Effect*>*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_TASKEFFECTS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean get_isimmediatetracking()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISIMMEDIATETRACKING_OFFSET))(this);
	}

	::System::Void set_finishConditionSupplementData(::ConditionSupplementData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::ConditionSupplementData*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FINISHCONDITIONSUPPLEMENTDATA_OFFSET))(this, E195662459BB85EA);
	}

	::BNewTaskCfg* get_TaskCfg()
	{
		return ((::BNewTaskCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_TASKCFG_OFFSET))(this);
	}

	::miHoYo::HYG::WorldLockData::WorldLockData* get_WorldLockData()
	{
		return ((::miHoYo::HYG::WorldLockData::WorldLockData*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_WORLDLOCKDATA_OFFSET))(this);
	}

	::System::Boolean get_isTop()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISTOP_OFFSET))(this);
	}

	::System::Void set_occupyType(::Proto::WorldOccupyType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_OCCUPYTYPE_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 get_failnum()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FAILNUM_OFFSET))(this);
	}

	::System::Void set_failnum(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FAILNUM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::NewTask::ClientEffect*>* get_clientEffects()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::NewTask::ClientEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_CLIENTEFFECTS_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 get_failrollbackstepid()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FAILROLLBACKSTEPID_OFFSET))(this);
	}

	::System::Void set_name_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_NAME_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_desc_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_DESC_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::Proto::WorldOccupyType get_occupyType()
	{
		return ((::Proto::WorldOccupyType(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_OCCUPYTYPE_OFFSET))(this);
	}

	::System::Boolean get_isCrossingDay()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISCROSSINGDAY_OFFSET))(this);
	}

	::System::Void set_isContinuousDetectionStartCondition(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISCONTINUOUSDETECTIONSTARTCONDITION_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_galaxyRewardInfo(::GalaxyTaskRewardInfo* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::GalaxyTaskRewardInfo*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_GALAXYREWARDINFO_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_desc_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_DESC_L10N_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::HYGProtoTool::Effect*>* get_taskEffects()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::HYGProtoTool::Effect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_TASKEFFECTS_OFFSET))(this);
	}

	::System::Void set_sceneOccupyChangeIds(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_SCENEOCCUPYCHANGEIDS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_isfailrollback(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISFAILROLLBACK_OFFSET))(this, E195662459BB85EA);
	}

	::GalaxyTaskRewardInfo* get_galaxyRewardInfo()
	{
		return ((::GalaxyTaskRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_GALAXYREWARDINFO_OFFSET))(this);
	}

	::System::Int32 get_id()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ID_OFFSET))(this);
	}

	::System::Int32 GetMainKey()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Int32 get_failrollbacktaskid()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FAILROLLBACKTASKID_OFFSET))(this);
	}

	::System::UInt32 get_lucaBottleNum()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_LUCABOTTLENUM_OFFSET))(this);
	}

	::System::Boolean get_isneedautotracking()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ISNEEDAUTOTRACKING_OFFSET))(this);
	}

	::System::Void set_isimmediatetracking(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISIMMEDIATETRACKING_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* get_iconpath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_ICONPATH_OFFSET))(this);
	}

	::System::Void set_ismultitask(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISMULTITASK_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 get_GroupingType()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_GROUPINGTYPE_OFFSET))(this);
	}

	::System::Boolean get_sceneOccupyAllowShare()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_SCENEOCCUPYALLOWSHARE_OFFSET))(this);
	}

	::System::Void set_clientEffects(::System::Collections::Generic::List_1<::miHoYo::HYG::NewTask::ClientEffect*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::NewTask::ClientEffect*>*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_CLIENTEFFECTS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_failrollbackstepid(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FAILROLLBACKSTEPID_OFFSET))(this, E195662459BB85EA);
	}

	::TrackingNodeTree* get_finishConditionTrackingTree()
	{
		return ((::TrackingNodeTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FINISHCONDITIONTRACKINGTREE_OFFSET))(this);
	}

	::System::Void set_isneedautotracking(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISNEEDAUTOTRACKING_OFFSET))(this, E195662459BB85EA);
	}

	::HYGProtoTool::Condition::ConditionTreeNode* get_FailConditionTree()
	{
		return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_GET_FAILCONDITIONTREE_OFFSET))(this);
	}

	::System::Void set_isshowintaskwindow(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_ISSHOWINTASKWINDOW_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_FailConditionTree(::HYGProtoTool::Condition::ConditionTreeNode* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FAILCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_finishconditionteackinfohash(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FINISHCONDITIONTEACKINFOHASH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_finishConditionTrackingTree(::TrackingNodeTree* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::TrackingNodeTree*))((::PBYTE)hIl2Cpp + BNEWTASKSTEPCFG_SET_FINISHCONDITIONTRACKINGTREE_OFFSET))(this, E195662459BB85EA);
	}
};
