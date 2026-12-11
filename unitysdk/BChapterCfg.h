#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace System { class String; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define BCHAPTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCC8F340)
#define BCHAPTERCFG_GET_ALLTASKID_OFFSET UNITYSDK_OFFSET(0xCC8F2F0)
#define BCHAPTERCFG_GET_CHAPTERTYPE_OFFSET UNITYSDK_OFFSET(0xCC8F440)
#define BCHAPTERCFG_GET_DYNAMICNPCIDS_OFFSET UNITYSDK_OFFSET(0xCC8F400)
#define BCHAPTERCFG_GET_ENDTASKIDS_OFFSET UNITYSDK_OFFSET(0xCC8F3F0)
#define BCHAPTERCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCC8F430)
#define BCHAPTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0xCC8F420)
#define BCHAPTERCFG_GET_ISSHOWICON_OFFSET UNITYSDK_OFFSET(0xCC8F460)
#define BCHAPTERCFG_GET_NAME_L10N_OFFSET UNITYSDK_OFFSET(0xCC8F4C0)
#define BCHAPTERCFG_GET_PRECHAPTERS_OFFSET UNITYSDK_OFFSET(0xCC8F690)
#define BCHAPTERCFG_GET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xCC8F4B0)
#define BCHAPTERCFG_GET_STARTTASKID_OFFSET UNITYSDK_OFFSET(0xCC8F410)
#define BCHAPTERCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC8F4D0)
#define BCHAPTERCFG_SET_ALLTASKID_OFFSET UNITYSDK_OFFSET(0xCC8F6A0)
#define BCHAPTERCFG_SET_CHAPTERTYPE_OFFSET UNITYSDK_OFFSET(0xCC8F300)
#define BCHAPTERCFG_SET_DYNAMICNPCIDS_OFFSET UNITYSDK_OFFSET(0xCC8F330)
#define BCHAPTERCFG_SET_ENDTASKIDS_OFFSET UNITYSDK_OFFSET(0xCC8F320)
#define BCHAPTERCFG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCC8F470)
#define BCHAPTERCFG_SET_ID_OFFSET UNITYSDK_OFFSET(0xCC8F3E0)
#define BCHAPTERCFG_SET_ISSHOWICON_OFFSET UNITYSDK_OFFSET(0xCC8F310)
#define BCHAPTERCFG_SET_NAME_L10N_OFFSET UNITYSDK_OFFSET(0xCC8F2E0)
#define BCHAPTERCFG_SET_PRECHAPTERS_OFFSET UNITYSDK_OFFSET(0xCC8F490)
#define BCHAPTERCFG_SET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xCC8F450)
#define BCHAPTERCFG_SET_STARTTASKID_OFFSET UNITYSDK_OFFSET(0xCC8F480)
#define BCHAPTERCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC8F4A0)

inline static constexpr unsigned int BChapterCfg_TypeDefinitionIndex = 15879;

class BChapterCfg : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* _endtaskids_k__BackingField; // 0x10
	::miHoYo::HYG::Localization::LocalizationString* _name_l10n_k__BackingField; // 0x18
	::System::String* _iconpath_k__BackingField; // 0x20
	::Il2CppArray<::System::Int32>* _alltaskid_k__BackingField; // 0x28
	::Il2CppArray<::System::Int32>* _dynamicnpcids_k__BackingField; // 0x30
	::Il2CppArray<::System::Int32>* _prechapters_k__BackingField; // 0x38
	::HYGProtoTool::Condition::ConditionTreeNode* _StartConditionTree_k__BackingField; // 0x40
	::System::Int32 _id_k__BackingField; // 0x48
	::System::Int32 _starttaskid_k__BackingField; // 0x4C
	::System::Int32 _isshowicon_k__BackingField; // 0x50
	::System::Int32 _chaptertype_k__BackingField; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG__CTOR_OFFSET))(this);
	}

	::System::Void set_name_l10n(::miHoYo::HYG::Localization::LocalizationString* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_NAME_L10N_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::System::Int32>* get_alltaskid()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_ALLTASKID_OFFSET))(this);
	}

	::System::Void set_chaptertype(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_CHAPTERTYPE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_isshowicon(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_ISSHOWICON_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_endtaskids(::Il2CppArray<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_ENDTASKIDS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_dynamicnpcids(::Il2CppArray<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_DYNAMICNPCIDS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 GetMainKey()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void set_id(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_ID_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::System::Int32>* get_endtaskids()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_ENDTASKIDS_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* get_dynamicnpcids()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_DYNAMICNPCIDS_OFFSET))(this);
	}

	::System::Int32 get_starttaskid()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_STARTTASKID_OFFSET))(this);
	}

	::System::Int32 get_id()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_ID_OFFSET))(this);
	}

	::System::String* get_iconpath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_ICONPATH_OFFSET))(this);
	}

	::System::Int32 get_chaptertype()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_CHAPTERTYPE_OFFSET))(this);
	}

	::System::Void set_StartConditionTree(::HYGProtoTool::Condition::ConditionTreeNode* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_STARTCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 get_isshowicon()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_ISSHOWICON_OFFSET))(this);
	}

	::System::Void set_iconpath(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_ICONPATH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_starttaskid(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_STARTTASKID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_prechapters(::Il2CppArray<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_PRECHAPTERS_OFFSET))(this, E195662459BB85EA);
	}

	::HYGProtoTool::Condition::ConditionTreeNode* get_StartConditionTree()
	{
		return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_STARTCONDITIONTREE_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::LocalizationString* get_name_l10n()
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_NAME_L10N_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BCHAPTERCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::Il2CppArray<::System::Int32>* get_prechapters()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHAPTERCFG_GET_PRECHAPTERS_OFFSET))(this);
	}

	::System::Void set_alltaskid(::Il2CppArray<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BCHAPTERCFG_SET_ALLTASKID_OFFSET))(this, E195662459BB85EA);
	}
};
