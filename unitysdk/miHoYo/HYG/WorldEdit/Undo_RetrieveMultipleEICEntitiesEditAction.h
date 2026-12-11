#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Undo_EICEntityEditAction.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_BEGINRECORD_OFFSET UNITYSDK_OFFSET(0xA917080)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_ENDRECORD_OFFSET UNITYSDK_OFFSET(0xA912AE0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA91A580)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA91A540)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_ONREDO_OFFSET UNITYSDK_OFFSET(0xA91A7F0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_ONUNDO_OFFSET UNITYSDK_OFFSET(0xA91A5B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA91B1F0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_RESETDATAIFEXIST_OFFSET UNITYSDK_OFFSET(0xA91B310)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA91B690)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_RetrieveMultipleEICEntitiesEditAction_TypeDefinitionIndex = 3594;

	class Undo_RetrieveMultipleEICEntitiesEditAction : public ::miHoYo::HYG::WorldEdit::Undo_EICEntityEditAction
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* snapshots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION__CTOR_OFFSET))(this);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void OnUndo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_ONUNDO_OFFSET))(this);
		}

		::System::Void OnRedo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_ONREDO_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Void BeginRecord(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>* F5D0F6401343A286)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_BEGINRECORD_OFFSET))(this, F5D0F6401343A286);
		}

		::System::Void EndRecord(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>* F6D5813F07754443)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_ENDRECORD_OFFSET))(this, F6D5813F07754443);
		}

		::System::Void ResetDataIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RETRIEVEMULTIPLEEICENTITIESEDITACTION_RESETDATAIFEXIST_OFFSET))(this);
		}
	};
}
