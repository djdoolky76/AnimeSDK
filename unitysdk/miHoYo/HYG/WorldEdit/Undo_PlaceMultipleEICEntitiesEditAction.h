#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA91B7E0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA91B7A0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA91BCF0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA91BB70)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_RECORD_OFFSET UNITYSDK_OFFSET(0xA915880)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA91BF00)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_RESETDATAIFEXIST_OFFSET UNITYSDK_OFFSET(0xA91B810)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA91C020)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_PlaceMultipleEICEntitiesEditAction_TypeDefinitionIndex = 3596;

	class Undo_PlaceMultipleEICEntitiesEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* orderedSnapshots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void Record(::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Object*, ::miHoYo::HYG::Entities::EditingEntityData>>* F68A691CACB80D7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Object*, ::miHoYo::HYG::Entities::EditingEntityData>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_RECORD_OFFSET))(this, F68A691CACB80D7E);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void ResetDataIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PLACEMULTIPLEEICENTITIESEDITACTION_RESETDATAIFEXIST_OFFSET))(this);
		}
	};
}
