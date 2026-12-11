#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFC6961545ED21C2_E28C8DE9614D4816.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA918400)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA9183E0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA918640)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA9184D0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_RECORD_OFFSET UNITYSDK_OFFSET(0xA9166D0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA918850)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_RESETCREATIONSNAPSHOTIFEXIST_OFFSET UNITYSDK_OFFSET(0xA918430)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA918A10)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_AddEICEntityEditAction_TypeDefinitionIndex = 3587;

	class Undo_AddEICEntityEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::AFC6961545ED21C2_E28C8DE9614D4816 dataHolderIdentifier; // 0x18
		::miHoYo::HYG::Entities::EditingEntityData creationDataSnapshot; // 0x28
		::System::Boolean hasDataHolderIdentifier; // 0x6C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Boolean Record(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_RECORD_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void ResetCreationSnapshotIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ADDEICENTITYEDITACTION_RESETCREATIONSNAPSHOTIFEXIST_OFFSET))(this);
		}
	};
}
