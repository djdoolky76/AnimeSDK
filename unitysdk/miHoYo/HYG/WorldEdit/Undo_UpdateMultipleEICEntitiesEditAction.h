#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_APPLYSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xA91C530)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA91C0F0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA91C0B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA91CE00)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA91C490)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_RECORD_OFFSET UNITYSDK_OFFSET(0xA913F60)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA91CEA0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_RESETDATAIFEXIST_OFFSET UNITYSDK_OFFSET(0xA91C120)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA91CFC0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_UpdateMultipleEICEntitiesEditAction_TypeDefinitionIndex = 3598;

	class Undo_UpdateMultipleEICEntitiesEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* snapshots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void Record(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* F5E1A26AE0B399B6, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* B00B54AF3A065D65)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_RECORD_OFFSET))(this, F5E1A26AE0B399B6, B00B54AF3A065D65);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void ApplySnapshots(::System::Boolean AFFDC2F7B4C7CAF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_APPLYSNAPSHOTS_OFFSET))(this, AFFDC2F7B4C7CAF7);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void ResetDataIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UPDATEMULTIPLEEICENTITIESEDITACTION_RESETDATAIFEXIST_OFFSET))(this);
		}
	};
}
