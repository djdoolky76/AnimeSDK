#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntity.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"

namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA919BA0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA919B80)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA919D50)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA919C80)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_RECORD_OFFSET UNITYSDK_OFFSET(0xA9115C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA919E80)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_RESETCREATIONSNAPSHOTIFEXIST_OFFSET UNITYSDK_OFFSET(0xA919BD0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA91A050)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_PlaceEICEntityEditAction_TypeDefinitionIndex = 3590;

	class Undo_PlaceEICEntityEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity editEntitySnapshot; // 0x18
		::miHoYo::HYG::Entities::EditingEntityData creationDataSnapshot; // 0x6D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void Record(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity F465B2367DD94689, ::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_RECORD_OFFSET))(this, F465B2367DD94689, F6F32CF7A4B970B5);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void ResetCreationSnapshotIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEEICENTITYEDITACTION_RESETCREATIONSNAPSHOTIFEXIST_OFFSET))(this);
		}
	};
}
