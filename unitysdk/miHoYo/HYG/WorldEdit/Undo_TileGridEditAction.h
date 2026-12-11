#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5F70FED4E4A330D.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/ContinuousRecordStatus.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/UndoState.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"

class B44F528C7824899F;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xA922880)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xA922920)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_BEGINRECORD_OFFSET UNITYSDK_OFFSET(0xA912860)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_CANREDO_OFFSET UNITYSDK_OFFSET(0xA9220C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_CANUNDO_OFFSET UNITYSDK_OFFSET(0xA921700)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_ENDRECORD_OFFSET UNITYSDK_OFFSET(0xA913600)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_ANYVALIDRECORDS_OFFSET UNITYSDK_OFFSET(0xA9136B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xA921490)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA921230)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_RECORDSTATUS_OFFSET UNITYSDK_OFFSET(0xA9211F0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_UNDOSTATE_OFFSET UNITYSDK_OFFSET(0xA921210)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECORDTILECORNERINDEX_OFFSET UNITYSDK_OFFSET(0xA9110D0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECORDTILEINDEX_OFFSET UNITYSDK_OFFSET(0xA922590)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECORDTILEPOSITION_OFFSET UNITYSDK_OFFSET(0xA9227C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA9214C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_REDO_OFFSET UNITYSDK_OFFSET(0xA922170)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_SERIALIZEBLOCKINDEXTOTILEINDEX_OFFSET UNITYSDK_OFFSET(0xA922A00)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_SET_RECORDSTATUS_OFFSET UNITYSDK_OFFSET(0xA921200)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_SET_UNDOSTATE_OFFSET UNITYSDK_OFFSET(0xA921220)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_TILECORNERINDEXTOSERIALIZEBLOCKINDICES_OFFSET UNITYSDK_OFFSET(0xA922620)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_TILEINDEXTOSERIALIZEBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA9229C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_UNDO_OFFSET UNITYSDK_OFFSET(0xA9217B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA922A60)
#define MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA922A20)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_TileGridEditAction_TypeDefinitionIndex = 3609;

	class Undo_TileGridEditAction : public ::System::Object
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_blockIndicesBuffer()
		{
			return (::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(Undo_TileGridEditAction_TypeDefinitionIndex)->GetStaticField(0xAD00, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_toUpdateTileIndices()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(Undo_TileGridEditAction_TypeDefinitionIndex)->GetStaticField(0xAD08, 2);
		}
		// static const ::System::Int32 SERIALIZE_BLOCK_SIZE = 0x4; // 0x0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A5F70FED4E4A330D>* undoSnapshots; // 0x10
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A5F70FED4E4A330D>* redoSnapshots; // 0x18
		::miHoYo::HYG::WorldEdit::ContinuousRecordStatus _recordStatus_k__BackingField; // 0x20
		::miHoYo::HYG::WorldEdit::UndoState _undoState_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::WorldEdit::ContinuousRecordStatus get_recordStatus()
		{
			return ((::miHoYo::HYG::WorldEdit::ContinuousRecordStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_RECORDSTATUS_OFFSET))(this);
		}

		::System::Void set_recordStatus(::miHoYo::HYG::WorldEdit::ContinuousRecordStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::ContinuousRecordStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_SET_RECORDSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::WorldEdit::UndoState get_undoState()
		{
			return ((::miHoYo::HYG::WorldEdit::UndoState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_UNDOSTATE_OFFSET))(this);
		}

		::System::Void set_undoState(::miHoYo::HYG::WorldEdit::UndoState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::UndoState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_SET_UNDOSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_MemorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::Boolean get_AnyValidRecords()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_ANYVALIDRECORDS_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECYCLE_OFFSET))(this);
		}

		::System::Boolean CanUndo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_CANUNDO_OFFSET))(this);
		}

		::System::Void Undo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_UNDO_OFFSET))(this);
		}

		::System::Boolean CanRedo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_CANREDO_OFFSET))(this);
		}

		::System::Void Redo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_REDO_OFFSET))(this);
		}

		::System::Void BeginRecord()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_BEGINRECORD_OFFSET))(this);
		}

		::System::Void EndRecord()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_ENDRECORD_OFFSET))(this);
		}

		::System::Void RecordTileIndex(::B44F528C7824899F* F227F585A9FF997C, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
		{
			return ((::System::Void(*)(::PVOID, ::B44F528C7824899F*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECORDTILEINDEX_OFFSET))(this, F227F585A9FF997C, B5F9B0D59C9B2BF4);
		}

		::System::Void RecordTileCornerIndex(::B44F528C7824899F* F227F585A9FF997C, ::miHoYo::HYG::Tile::TVector2Int FA3936669EB352A3)
		{
			return ((::System::Void(*)(::PVOID, ::B44F528C7824899F*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECORDTILECORNERINDEX_OFFSET))(this, F227F585A9FF997C, FA3936669EB352A3);
		}

		::System::Void RecordTilePosition(::B44F528C7824899F* F227F585A9FF997C, ::miHoYo::HYG::Tile::TVector2 EDF13B2F963ECFCD)
		{
			return ((::System::Void(*)(::PVOID, ::B44F528C7824899F*, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_RECORDTILEPOSITION_OFFSET))(this, F227F585A9FF997C, EDF13B2F963ECFCD);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_AFTERALLOCATE_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_BEFOREDEALLOCATE_OFFSET))(this);
		}

		static ::miHoYo::HYG::Tile::TVector2Int TileIndexToSerializeBlockIndex(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_TILEINDEXTOSERIALIZEBLOCKINDEX_OFFSET))(B63470F42D29D652);
		}

		static ::miHoYo::HYG::Tile::TVector2Int SerializeBlockIndexToTileIndex(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_SERIALIZEBLOCKINDEXTOTILEINDEX_OFFSET))(F38CEBF9E63719B8);
		}

		static ::System::Int32 TileCornerIndexToSerializeBlockIndices(::miHoYo::HYG::Tile::TVector2Int A501A5D4FAA6FE4D, ::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>* BB05D173188559F3)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Tile::TVector2Int, ::Il2CppArray<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_TILEGRIDEDITACTION_TILECORNERINDEXTOSERIALIZEBLOCKINDICES_OFFSET))(A501A5D4FAA6FE4D, BB05D173188559F3);
		}
	};
}
