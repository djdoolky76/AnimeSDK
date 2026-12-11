#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntity.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"

namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA91A080)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA91A060)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA91A290)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA91A160)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_RECORD_OFFSET UNITYSDK_OFFSET(0xA911D90)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA91A360)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_RESETDESTRUCTIONSNAPSHOTIFEXIST_OFFSET UNITYSDK_OFFSET(0xA91A0B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA91A530)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_RetrieveEICEntityEditAction_TypeDefinitionIndex = 3591;

	class Undo_RetrieveEICEntityEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity editEntitySnapshot; // 0x18
		::miHoYo::HYG::Entities::EditingEntityData destructionDataSnapshot; // 0x6D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void Record(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity F465B2367DD94689, ::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_RECORD_OFFSET))(this, F465B2367DD94689, F6F32CF7A4B970B5);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void ResetDestructionSnapshotIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEEICENTITYEDITACTION_RESETDESTRUCTIONSNAPSHOTIFEXIST_OFFSET))(this);
		}
	};
}
