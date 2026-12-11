#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WatcherKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingNodeTree;
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define BNEWTASKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCEBC4B0)
#define BNEWTASKCFG_GET_AFFILIATEDTASKIDS_OFFSET UNITYSDK_OFFSET(0xCEBC3E0)
#define BNEWTASKCFG_GET_ALLTASKSTEPIDS_OFFSET UNITYSDK_OFFSET(0xCEBC410)
#define BNEWTASKCFG_GET_DESC_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC430)
#define BNEWTASKCFG_GET_GETCONDITIONTRACKINGTREE_OFFSET UNITYSDK_OFFSET(0xCEBC380)
#define BNEWTASKCFG_GET_GETTASKCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xCEBC5B0)
#define BNEWTASKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0xCEBC3F0)
#define BNEWTASKCFG_GET_NAME_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC560)
#define BNEWTASKCFG_GET_NEXTTASKIDS_OFFSET UNITYSDK_OFFSET(0xCEBC550)
#define BNEWTASKCFG_GET_NEXTTYPE_OFFSET UNITYSDK_OFFSET(0xCEBC570)
#define BNEWTASKCFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCEBC5A0)
#define BNEWTASKCFG_GET_STARTCONDITIONBRIEFDESC_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC480)
#define BNEWTASKCFG_GET_STARTCONDITIONDETAILDESC_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC3A0)
#define BNEWTASKCFG_GET_WATCHERKEY_OFFSET UNITYSDK_OFFSET(0xCEBC440)
#define BNEWTASKCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEBC120)
#define BNEWTASKCFG_SET_AFFILIATEDTASKIDS_OFFSET UNITYSDK_OFFSET(0xCEBC390)
#define BNEWTASKCFG_SET_ALLTASKSTEPIDS_OFFSET UNITYSDK_OFFSET(0xCEBC460)
#define BNEWTASKCFG_SET_DESC_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC3D0)
#define BNEWTASKCFG_SET_GETCONDITIONTRACKINGTREE_OFFSET UNITYSDK_OFFSET(0xCEBC5C0)
#define BNEWTASKCFG_SET_GETTASKCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xCEBC580)
#define BNEWTASKCFG_SET_ID_OFFSET UNITYSDK_OFFSET(0xCEBC490)
#define BNEWTASKCFG_SET_NAME_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC370)
#define BNEWTASKCFG_SET_NEXTTASKIDS_OFFSET UNITYSDK_OFFSET(0xCEBC3C0)
#define BNEWTASKCFG_SET_NEXTTYPE_OFFSET UNITYSDK_OFFSET(0xCEBC3B0)
#define BNEWTASKCFG_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCEBC470)
#define BNEWTASKCFG_SET_STARTCONDITIONBRIEFDESC_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC590)
#define BNEWTASKCFG_SET_STARTCONDITIONDETAILDESC_L10N_OFFSET UNITYSDK_OFFSET(0xCEBC400)
#define BNEWTASKCFG_SET_WATCHERKEY_OFFSET UNITYSDK_OFFSET(0xCEBC4A0)
#define BNEWTASKCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCEBC420)

inline static constexpr unsigned int BNewTaskCfg_TypeDefinitionIndex = 16642;

class BNewTaskCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* _affiliatedtaskids_k__BackingField; // 0x10
	::miHoYo::HYG::Localization::LocalizationString* _desc_l10n_k__BackingField; // 0x18
	::miHoYo::HYG::WatcherKey _watcherkey_k__BackingField; // 0x20
	::HYGProtoTool::Condition::ConditionTreeNode* _GetTaskConditionTree_k__BackingField; // 0x38
	::miHoYo::HYG::Localization::LocalizationString* _startConditionDetailDesc_l10n_k__BackingField; // 0x40
	::miHoYo::HYG::Localization::LocalizationString* _name_l10n_k__BackingField; // 0x48
	::Il2CppArray<::System::Int32>* _alltaskstepids_k__BackingField; // 0x50
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar*>* watcherValues; // 0x58
	::miHoYo::HYG::Localization::LocalizationString* _startConditionBriefDesc_l10n_k__BackingField; // 0x60
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar*>* configVarValses; // 0x68
	::System::Collections::Generic::List_1<::System::UInt32>* _nexttaskids_k__BackingField; // 0x70
	::TrackingNodeTree* _GetConditionTrackingTree_k__BackingField; // 0x78
	::System::Int32 _priority_k__BackingField; // 0x80
	::System::Int32 _nexttype_k__BackingField; // 0x84
	::System::Int32 _id_k__BackingField; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BNEWTASKCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void set_name_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_NAME_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::TrackingNodeTree* get_GetConditionTrackingTree()
	{
		return ((::TrackingNodeTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_GETCONDITIONTRACKINGTREE_OFFSET))(this);
	}

	::System::Void set_affiliatedtaskids(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_AFFILIATEDTASKIDS_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_startConditionDetailDesc_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_STARTCONDITIONDETAILDESC_L10N_OFFSET))(this);
	}

	::System::Void set_nexttype(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_NEXTTYPE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_nexttaskids(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_NEXTTASKIDS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_desc_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_DESC_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* get_affiliatedtaskids()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_AFFILIATEDTASKIDS_OFFSET))(this);
	}

	::System::Int32 get_id()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_ID_OFFSET))(this);
	}

	::System::Void set_startConditionDetailDesc_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_STARTCONDITIONDETAILDESC_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::System::Int32>* get_alltaskstepids()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_ALLTASKSTEPIDS_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_desc_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_DESC_L10N_OFFSET))(this);
	}

	::miHoYo::HYG::WatcherKey get_watcherkey()
	{
		return ((::miHoYo::HYG::WatcherKey(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_WATCHERKEY_OFFSET))(this);
	}

	::System::Void set_alltaskstepids(::Il2CppArray<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_ALLTASKSTEPIDS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_priority(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_startConditionBriefDesc_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_STARTCONDITIONBRIEFDESC_L10N_OFFSET))(this);
	}

	::System::Void set_id(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_ID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_watcherkey(::miHoYo::HYG::WatcherKey E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WatcherKey))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_WATCHERKEY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 GetMainKey()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* get_nexttaskids()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_NEXTTASKIDS_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_name_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_NAME_L10N_OFFSET))(this);
	}

	::System::Int32 get_nexttype()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_NEXTTYPE_OFFSET))(this);
	}

	::System::Void set_GetTaskConditionTree(::HYGProtoTool::Condition::ConditionTreeNode* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_GETTASKCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_startConditionBriefDesc_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_STARTCONDITIONBRIEFDESC_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 get_priority()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_PRIORITY_OFFSET))(this);
	}

	::HYGProtoTool::Condition::ConditionTreeNode* get_GetTaskConditionTree()
	{
		return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEWTASKCFG_GET_GETTASKCONDITIONTREE_OFFSET))(this);
	}

	::System::Void set_GetConditionTrackingTree(::TrackingNodeTree* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::TrackingNodeTree*))((::PBYTE)hIl2Cpp + BNEWTASKCFG_SET_GETCONDITIONTRACKINGTREE_OFFSET))(this, E195662459BB85EA);
	}
};
