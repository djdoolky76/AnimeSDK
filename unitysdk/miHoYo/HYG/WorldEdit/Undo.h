#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FD9BFB33736BB40D.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntity.h"

class B44F528C7824899F;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::WorldEdit { class UndoModule; }
namespace miHoYo::HYG::WorldEdit { class Undo_RetrieveMultipleEICEntitiesEditAction; }
namespace miHoYo::HYG::WorldEdit { class Undo_TileGridEditAction; }
namespace miHoYo::HYG::WorldEdit { class Undo_UpdateRegionEditAction; }

#define MIHOYO_HYG_WORLDEDIT_UNDO_BEGINCOMPOSITE_OFFSET UNITYSDK_OFFSET(0xA916A70)
#define MIHOYO_HYG_WORLDEDIT_UNDO_BEGINRECORDREGIONUPDATE_OFFSET UNITYSDK_OFFSET(0xA916BE0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_BEGINRECORDRETRIEVEMULTIPLEEICENTITIES_OFFSET UNITYSDK_OFFSET(0xA916F30)
#define MIHOYO_HYG_WORLDEDIT_UNDO_BEGINRECORDTILEGRIDBLOCK_OFFSET UNITYSDK_OFFSET(0xA912670)
#define MIHOYO_HYG_WORLDEDIT_UNDO_CANCELRECORDREGIONUPDATE_OFFSET UNITYSDK_OFFSET(0xA9118D0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_CANREDO_OFFSET UNITYSDK_OFFSET(0xA9132B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_CANUNDO_OFFSET UNITYSDK_OFFSET(0xA9147C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_CLEAR_OFFSET UNITYSDK_OFFSET(0xA911800)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ENDCOMPOSITE_OFFSET UNITYSDK_OFFSET(0xA9137A0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ENDRECORDREGIONUPDATE_OFFSET UNITYSDK_OFFSET(0xA911FD0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ENDRECORDRETRIEVEMULTIPLEEICENTITIES_OFFSET UNITYSDK_OFFSET(0xA912910)
#define MIHOYO_HYG_WORLDEDIT_UNDO_ENDRECORDTILEGRIDBLOCK_OFFSET UNITYSDK_OFFSET(0xA913370)
#define MIHOYO_HYG_WORLDEDIT_UNDO_GET_ACTIVEMODULE_OFFSET UNITYSDK_OFFSET(0xA911A00)
#define MIHOYO_HYG_WORLDEDIT_UNDO_GET_CURRECORDSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xA914880)
#define MIHOYO_HYG_WORLDEDIT_UNDO_GET_RECORDSCOUNT_OFFSET UNITYSDK_OFFSET(0xA916270)
#define MIHOYO_HYG_WORLDEDIT_UNDO_NOTIFYEDITINGENTITYDATACHANGED_OFFSET UNITYSDK_OFFSET(0xA910B90)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PEEKREDONAME_OFFSET UNITYSDK_OFFSET(0xA914700)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PEEKUNDONAME_OFFSET UNITYSDK_OFFSET(0xA9122C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PERFORMREDO_OFFSET UNITYSDK_OFFSET(0xA9136E0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PERFORMUNDO_OFFSET UNITYSDK_OFFSET(0xA917C70)
#define MIHOYO_HYG_WORLDEDIT_UNDO_POPTARGET_OFFSET UNITYSDK_OFFSET(0xA9148C0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_PUSHTARGET_OFFSET UNITYSDK_OFFSET(0xA913120)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDADDEICENTITY_OFFSET UNITYSDK_OFFSET(0xA9165A0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDADDREGION_OFFSET UNITYSDK_OFFSET(0xA9162B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDBYTILECORNERINDEX_OFFSET UNITYSDK_OFFSET(0xA910FC0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDBYTILEINDEX_OFFSET UNITYSDK_OFFSET(0xA915D30)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDMINIPLANETDIYADDDECORATION_OFFSET UNITYSDK_OFFSET(0xA9153B0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDMINIPLANETDIYREMOVEDECORATION_OFFSET UNITYSDK_OFFSET(0xA910C40)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDMINIPLANETDIYUPDATEDECORATION_OFFSET UNITYSDK_OFFSET(0xA917830)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDPLACEEICENTITY_OFFSET UNITYSDK_OFFSET(0xA911410)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDPLACEMULTIPLEEICENTITIES_OFFSET UNITYSDK_OFFSET(0xA915730)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDREMOVEEICENTITY_OFFSET UNITYSDK_OFFSET(0xA913860)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDREMOVEREGION_OFFSET UNITYSDK_OFFSET(0xA912380)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDRETRIEVEEICENTITY_OFFSET UNITYSDK_OFFSET(0xA911BE0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEEICENTITYDATA_OFFSET UNITYSDK_OFFSET(0xA910620)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEMULTIPLEEICENTITIESINPLACE_OFFSET UNITYSDK_OFFSET(0xA9149E0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEMULTIPLEEICENTITIES_OFFSET UNITYSDK_OFFSET(0xA913D30)
#define MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEREGION_OFFSET UNITYSDK_OFFSET(0xA915EC0)
#define MIHOYO_HYG_WORLDEDIT_UNDO_UNREGISTERTARGET_OFFSET UNITYSDK_OFFSET(0xA911AC0)
#define MIHOYO_HYG_WORLDEDIT_UNDO__CCTOR_OFFSET UNITYSDK_OFFSET(0xA916B30)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_TypeDefinitionIndex = 3610;

	class Undo : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::WorldEdit::Undo_TileGridEditAction** StaticGet_curRecordingTileGridEditAction()
		{
			return (::miHoYo::HYG::WorldEdit::Undo_TileGridEditAction**)Il2CppClass::FromTypeDefinitionIndex(Undo_TypeDefinitionIndex)->GetStaticField(0xACC0, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Undo_RetrieveMultipleEICEntitiesEditAction** StaticGet__curRecordingRetrieveMultipleEicEntitiesEditAction()
		{
			return (::miHoYo::HYG::WorldEdit::Undo_RetrieveMultipleEICEntitiesEditAction**)Il2CppClass::FromTypeDefinitionIndex(Undo_TypeDefinitionIndex)->GetStaticField(0xACC8, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::WorldEdit::UndoModule*>** StaticGet__targetStack()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::WorldEdit::UndoModule*>**)Il2CppClass::FromTypeDefinitionIndex(Undo_TypeDefinitionIndex)->GetStaticField(0xACD0, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Undo_UpdateRegionEditAction** StaticGet__curRecordingRegionUpdateAction()
		{
			return (::miHoYo::HYG::WorldEdit::Undo_UpdateRegionEditAction**)Il2CppClass::FromTypeDefinitionIndex(Undo_TypeDefinitionIndex)->GetStaticField(0xACD8, 2);
		}
		// static const ::System::Int32 MAX_RECORDS_COUNT = 0x1F4; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO__CCTOR_OFFSET))();
		}

		static ::System::Void RecordUpdateEICEntityData(::miHoYo::HYG::Entities::EditingEntityData B4AB03E2A8263FCB, ::miHoYo::HYG::Entities::EditingEntityData F360153017CCB8CE)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEEICENTITYDATA_OFFSET))(B4AB03E2A8263FCB, F360153017CCB8CE);
		}

		static ::System::Void RecordMiniPlanetDIYRemoveDecoration(::miHoYo::HYG::Entities::EditingEntityData A546F8ECDE6F0EBB, ::System::Boolean FEDD3651246B023C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDMINIPLANETDIYREMOVEDECORATION_OFFSET))(A546F8ECDE6F0EBB, FEDD3651246B023C);
		}

		static ::System::Void RecordByTileCornerIndex(::B44F528C7824899F* F227F585A9FF997C, ::miHoYo::HYG::Tile::TVector2Int FA3936669EB352A3)
		{
			return ((::System::Void(*)(::B44F528C7824899F*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDBYTILECORNERINDEX_OFFSET))(F227F585A9FF997C, FA3936669EB352A3);
		}

		static ::System::Void NotifyEditingEntityDataChanged()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_NOTIFYEDITINGENTITYDATACHANGED_OFFSET))();
		}

		static ::System::Void RecordPlaceEICEntity(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity F465B2367DD94689, ::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDPLACEEICENTITY_OFFSET))(F465B2367DD94689, F6F32CF7A4B970B5);
		}

		static ::System::Void Clear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_CLEAR_OFFSET))();
		}

		static ::System::Void UnregisterTarget(::miHoYo::HYG::WorldEdit::UndoModule* F0F6F3F0541E783C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::UndoModule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_UNREGISTERTARGET_OFFSET))(F0F6F3F0541E783C);
		}

		static ::System::Void RecordRetrieveEICEntity(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity F465B2367DD94689, ::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDRETRIEVEEICENTITY_OFFSET))(F465B2367DD94689, F6F32CF7A4B970B5);
		}

		static ::System::Void EndRecordRegionUpdate(::FD9BFB33736BB40D& B00B54AF3A065D65)
		{
			return ((::System::Void(*)(::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ENDRECORDREGIONUPDATE_OFFSET))(B00B54AF3A065D65);
		}

		static ::System::String* PeekUndoName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PEEKUNDONAME_OFFSET))();
		}

		static ::System::Void RecordRemoveRegion(::FD9BFB33736BB40D& A760098595E3BB0C)
		{
			return ((::System::Void(*)(::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDREMOVEREGION_OFFSET))(A760098595E3BB0C);
		}

		static ::System::Void BeginRecordTileGridBlock()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_BEGINRECORDTILEGRIDBLOCK_OFFSET))();
		}

		static ::System::Void EndRecordRetrieveMultipleEICEntities(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>* F6D5813F07754443)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ENDRECORDRETRIEVEMULTIPLEEICENTITIES_OFFSET))(F6D5813F07754443);
		}

		static ::System::Void PushTarget(::miHoYo::HYG::WorldEdit::UndoModule* F0F6F3F0541E783C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::UndoModule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PUSHTARGET_OFFSET))(F0F6F3F0541E783C);
		}

		static ::System::Boolean CanRedo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_CANREDO_OFFSET))();
		}

		static ::System::Void EndRecordTileGridBlock()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ENDRECORDTILEGRIDBLOCK_OFFSET))();
		}

		static ::System::Boolean PerformRedo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PERFORMREDO_OFFSET))();
		}

		static ::System::Void EndComposite()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_ENDCOMPOSITE_OFFSET))();
		}

		static ::System::Void RecordRemoveEICEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDREMOVEEICENTITY_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Void RecordUpdateMultipleEICEntities(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* F5E1A26AE0B399B6, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* B00B54AF3A065D65)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEMULTIPLEEICENTITIES_OFFSET))(F5E1A26AE0B399B6, B00B54AF3A065D65);
		}

		static ::System::String* PeekRedoName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PEEKREDONAME_OFFSET))();
		}

		static ::System::Boolean CanUndo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_CANUNDO_OFFSET))();
		}

		static ::System::Int64 get_CurRecordsMemorySize()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_GET_CURRECORDSMEMORYSIZE_OFFSET))();
		}

		static ::System::Void PopTarget(::miHoYo::HYG::WorldEdit::UndoModule* F0F6F3F0541E783C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::UndoModule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_POPTARGET_OFFSET))(F0F6F3F0541E783C);
		}

		static ::System::Void RecordUpdateMultipleEICEntitiesInPlace(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* F5E1A26AE0B399B6, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* B00B54AF3A065D65)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEMULTIPLEEICENTITIESINPLACE_OFFSET))(F5E1A26AE0B399B6, B00B54AF3A065D65);
		}

		static ::System::Void RecordMiniPlanetDIYAddDecoration(::miHoYo::HYG::Entities::EditingEntityData A546F8ECDE6F0EBB, ::System::Boolean FEDD3651246B023C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDMINIPLANETDIYADDDECORATION_OFFSET))(A546F8ECDE6F0EBB, FEDD3651246B023C);
		}

		static ::System::Void RecordPlaceMultipleEICEntities(::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Object*, ::miHoYo::HYG::Entities::EditingEntityData>>* F68A691CACB80D7E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Object*, ::miHoYo::HYG::Entities::EditingEntityData>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDPLACEMULTIPLEEICENTITIES_OFFSET))(F68A691CACB80D7E);
		}

		static ::System::Void RecordByTileIndex(::B44F528C7824899F* F227F585A9FF997C, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
		{
			return ((::System::Void(*)(::B44F528C7824899F*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDBYTILEINDEX_OFFSET))(F227F585A9FF997C, B5F9B0D59C9B2BF4);
		}

		static ::System::Void RecordUpdateRegion(::FD9BFB33736BB40D& F5E1A26AE0B399B6, ::FD9BFB33736BB40D& B00B54AF3A065D65)
		{
			return ((::System::Void(*)(::FD9BFB33736BB40D&, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDUPDATEREGION_OFFSET))(F5E1A26AE0B399B6, B00B54AF3A065D65);
		}

		static ::System::Int32 get_RecordsCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_GET_RECORDSCOUNT_OFFSET))();
		}

		static ::System::Void RecordAddRegion(::FD9BFB33736BB40D& A74A7F50F150A184)
		{
			return ((::System::Void(*)(::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDADDREGION_OFFSET))(A74A7F50F150A184);
		}

		static ::System::Void RecordAddEICEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDADDEICENTITY_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Void BeginComposite()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_BEGINCOMPOSITE_OFFSET))();
		}

		static ::System::Void BeginRecordRegionUpdate(::FD9BFB33736BB40D& F5E1A26AE0B399B6)
		{
			return ((::System::Void(*)(::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_BEGINRECORDREGIONUPDATE_OFFSET))(F5E1A26AE0B399B6);
		}

		static ::System::Void BeginRecordRetrieveMultipleEICEntities(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>* F5D0F6401343A286)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_BEGINRECORDRETRIEVEMULTIPLEEICENTITIES_OFFSET))(F5D0F6401343A286);
		}

		static ::System::Void RecordMiniPlanetDIYUpdateDecoration(::miHoYo::HYG::Entities::EditingEntityData E0CA2391F70402ED, ::miHoYo::HYG::Entities::EditingEntityData B0687D94B30E98AD, ::System::Boolean FEDD3651246B023C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData, ::miHoYo::HYG::Entities::EditingEntityData, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_RECORDMINIPLANETDIYUPDATEDECORATION_OFFSET))(E0CA2391F70402ED, B0687D94B30E98AD, FEDD3651246B023C);
		}

		static ::miHoYo::HYG::WorldEdit::UndoModule* get_ActiveModule()
		{
			return ((::miHoYo::HYG::WorldEdit::UndoModule*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_GET_ACTIVEMODULE_OFFSET))();
		}

		static ::System::Void CancelRecordRegionUpdate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_CANCELRECORDREGIONUPDATE_OFFSET))();
		}

		static ::System::Boolean PerformUndo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UNDO_PERFORMUNDO_OFFSET))();
		}
	};
}
