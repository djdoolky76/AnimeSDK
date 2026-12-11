#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFC6961545ED21C2_E28C8DE9614D4816.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA9193A0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA919380)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA919840)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA919630)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RECORD_1_OFFSET UNITYSDK_OFFSET(0xA919470)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RECORD_OFFSET UNITYSDK_OFFSET(0xA913990)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA9199B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RESETDESTRUCTIONSNAPSHOTIFEXIST_OFFSET UNITYSDK_OFFSET(0xA9193D0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA919B70)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_RemoveEICEntityEditAction_TypeDefinitionIndex = 3589;

	class Undo_RemoveEICEntityEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::miHoYo::HYG::Entities::EditingEntityData destructionDataSnapshot; // 0x18
		::AFC6961545ED21C2_E28C8DE9614D4816 dataHolderIdentifier; // 0x6B8
		::System::Boolean hasDataHolderIdentifier; // 0x6C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Boolean Record(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RECORD_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Boolean Record_1(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RECORD_1_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void ResetDestructionSnapshotIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_REMOVEEICENTITYEDITACTION_RESETDESTRUCTIONSNAPSHOTIFEXIST_OFFSET))(this);
		}
	};
}
