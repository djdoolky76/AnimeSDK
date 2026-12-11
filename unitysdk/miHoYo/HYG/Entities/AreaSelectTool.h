#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/Proto/MapPlantHouseClearOption.h"
#include "unitysdk/Proto/PlayerConstant.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_CheckResult.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_OccupyingItemCheckResult.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/FC83441BA4D5531D.h"
#include "unitysdk/UnityEngine/Rect.h"

class BB26E276305EF022;
namespace Proto { class MapPlantReq; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class TagWhitelistReplacer; }

#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_BROADCASTCHECKRESULTCHANGED_OFFSET UNITYSDK_OFFSET(0xA3A55A0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_BUILDHOUSEDETAIL_OFFSET UNITYSDK_OFFSET(0xA3A5110)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CANPUT_OFFSET UNITYSDK_OFFSET(0xA39C640)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CHECKCHOSENAREAITEMS_OFFSET UNITYSDK_OFFSET(0xA39BD20)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0xA3A4A70)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_COMPUTEAREASCANRECTS_OFFSET UNITYSDK_OFFSET(0xA3A47C0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_COMPUTEINITIALROOTPOS_OFFSET UNITYSDK_OFFSET(0xA3A3040)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CREATEPREVIEWENTITY_OFFSET UNITYSDK_OFFSET(0xA3A37F0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ENCAPSULATERECT_OFFSET UNITYSDK_OFFSET(0xA39DD00)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xA3A4060)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xA39FEB0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_FAILURESTOCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA39DE60)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETBUILDINGWORLDRECT_OFFSET UNITYSDK_OFFSET(0xA3A14F0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA39E950)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA39FBF0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETENTITYAREAINDEX_OFFSET UNITYSDK_OFFSET(0xA39D2E0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETNEXTLEVELHOUSECONFIGID_OFFSET UNITYSDK_OFFSET(0xA39DFD0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETROOTCELLPOSITION_OFFSET UNITYSDK_OFFSET(0xA39D8F0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET_CURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA3A3030)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET_SHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0xA39C630)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET_SHOWTURN_OFFSET UNITYSDK_OFFSET(0xA39F3B0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET__CLEARTAGIDS_OFFSET UNITYSDK_OFFSET(0xA39DBE0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET__CONFLICTTAGIDS_OFFSET UNITYSDK_OFFSET(0xA3A2FE0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET__RECYCLETAGIDS_OFFSET UNITYSDK_OFFSET(0xA3A4780)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HASOTHERPLAYERINAREA_OFFSET UNITYSDK_OFFSET(0xA39F3C0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HIDEOCCUPYINGITEMS_OFFSET UNITYSDK_OFFSET(0xA3A3B30)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HIDEPREVIEWENTITYMODEL_OFFSET UNITYSDK_OFFSET(0xA39F040)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HIDEPREVIEWFOOTPRINTCELLS_OFFSET UNITYSDK_OFFSET(0xA3A4410)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_INITENTITYDATAWRAPPER_OFFSET UNITYSDK_OFFSET(0xA39FC90)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_INITREPLACERANDTAGIDS_OFFSET UNITYSDK_OFFSET(0xA3A1B50)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_INIT_OFFSET UNITYSDK_OFFSET(0xA3A6A90)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ISNPCGUID_OFFSET UNITYSDK_OFFSET(0xA39E9F0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_LOADPREVIEWMODELFORNORMALMODE_OFFSET UNITYSDK_OFFSET(0xA3A5460)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_LOADPREVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xA3A21E0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_LOADTAGIDSFROMPLAYERCONST_OFFSET UNITYSDK_OFFSET(0xA3A1EF0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_PREVIEWMODELDITHER_OFFSET UNITYSDK_OFFSET(0xA39BA50)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_PROCESSREPLACEDOUTGUIDS_OFFSET UNITYSDK_OFFSET(0xA39C6E0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_REBUILDPREVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xA39F780)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_REMOTETICK_OFFSET UNITYSDK_OFFSET(0xA39F660)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_RESOLVEPREVIEWMODELPATH_OFFSET UNITYSDK_OFFSET(0xA39E720)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_RESTOREHIDDENITEMS_OFFSET UNITYSDK_OFFSET(0xA3A05A0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SENDAREAREQ_OFFSET UNITYSDK_OFFSET(0xA3A5700)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SET_CURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA39DFB0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SNAPAXIS_OFFSET UNITYSDK_OFFSET(0xA39F2E0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SNAPCOORDINATE_1_OFFSET UNITYSDK_OFFSET(0xA3A31D0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SNAPCOORDINATE_OFFSET UNITYSDK_OFFSET(0xA3A18D0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_TICK_OFFSET UNITYSDK_OFFSET(0xA3A65B0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_TRYRESOLVEMITAIPREVIEWENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0xA3A2480)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_TRYVALIDATEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xA3A5E40)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_UPDATECURLOADCHECKPLANECELLPOSANDREFRESHLOADBLOCKS_OFFSET UNITYSDK_OFFSET(0xA3A3570)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_UPDATEPOSITIONANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA39D600)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_UPDATEPREVIEWENTITYDISPLAY_OFFSET UNITYSDK_OFFSET(0xA3A0920)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xA39DC20)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA3A32E0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL__LOADPREVIEWMODELFORNORMALMODE_B__61_0_OFFSET UNITYSDK_OFFSET(0xA3A7270)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL__REBUILDPREVIEWMODEL_B__92_0_OFFSET UNITYSDK_OFFSET(0xA39EC00)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_CHECKCHOSENAREAITEMS_OFFSET UNITYSDK_OFFSET(0xA3A18C0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xA39BA40)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xA39DFC0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xA3A3020)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA39E710)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xA3A1860)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AreaSelectTool_TypeDefinitionIndex = 24736;

	class AreaSelectTool : public ::miHoYo::HYG::Entities::AreaSelectToolBase
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet__entitiesBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(AreaSelectTool_TypeDefinitionIndex)->GetStaticField(0xA208, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_s_conflictTagIds()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AreaSelectTool_TypeDefinitionIndex)->GetStaticField(0xA210, 2);
		}
		static ::BF8A2D72801BC08B_BD8F3CA1A3A7993F* StaticGet_s_npcIgnoreFilter()
		{
			return (::BF8A2D72801BC08B_BD8F3CA1A3A7993F*)Il2CppClass::FromTypeDefinitionIndex(AreaSelectTool_TypeDefinitionIndex)->GetStaticField(0xA218, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_s_clearTagIds()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AreaSelectTool_TypeDefinitionIndex)->GetStaticField(0xA238, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_s_recycleTagIds()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AreaSelectTool_TypeDefinitionIndex)->GetStaticField(0xA240, 2);
		}
		static ::System::Boolean* StaticGet_s_tagIdsCached()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AreaSelectTool_TypeDefinitionIndex)->GetStaticField(0x7320, 1);
		}
		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult _checkResult; // 0x80
		::miHoYo::HYG::FaceDir _curItemFaceDir; // 0x84
		::miHoYo::HYG::FaceDir _baseItemFaceDir; // 0x88
		::UnityEngine::Vector2Int _curItemRootPos; // 0x8C
		::UnityEngine::Vector3 _anchorPosToPlayerOffset; // 0x94
		::miHoYo::HYG::FaceDir _lastFaceDir; // 0xA0
		::UnityEngine::Vector2Int _lastPos; // 0xA4
		::System::Boolean _lastOtherPlayer; // 0xAC
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::FaceDir _lastPlayerFaceDir; // 0xB0
		::System::Int32 _playerDirChangeCount; // 0xB4
		::miHoYo::HYG::ExcelData::BEntityCfg _entityCfg; // 0xB8
		::UnityEngine::Vector2Int _itemSize; // 0xD0
		::UnityEngine::GameObject* _previewModel; // 0xD8
		::miHoYo::HYG::Entities::Entity _previewEntity; // 0xE0
		::miHoYo::HYG::Entities::EditingEntityData _previewEditingData; // 0xF0
		::System::Boolean _previewEntityModelHidden; // 0x790
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::AbstractPlaneData* _lastPlane; // 0x798
		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult _lastResult; // 0x7A0
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper _placementData; // 0x7A8
		::System::Collections::Generic::List_1<::System::Object*>* _placementFailures; // 0xD58
		::miHoYo::HYG::AbstractPlaneData* _placePlane; // 0xD60
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* _succeedViaTagCells; // 0xD68
		::System::UInt32 _previewModelHandle; // 0xD70
		::System::Boolean _isLoadingPreviewModel; // 0xD74
		::System::Byte _padding3[0x3];
		::System::Collections::Generic::List_1<::System::UInt32>* _constructionSiteItemHandles; // 0xD78
		::System::UInt32 _appliedResolvedPreviewConfigId; // 0xD80
		::System::Boolean _remoteResolvedLoadRequested; // 0xD84
		::System::Byte _padding4[0x3];
		::System::Collections::Generic::List_1<::System::UInt64>* _replacedOutGuids; // 0xD88
		::miHoYo::HYG::TagWhitelistReplacer* _cachedReplacer; // 0xD90
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* _hiddenItems; // 0xD98
		::UnityEngine::Vector2 _lastLoadCheckPlaneCellPos; // 0xDA0
		::System::Boolean _isCommitting; // 0xDA8
		::System::Byte _padding5[0x7];
		::Il2CppArray<::CellRect>* _cachedAreaScanRects; // 0xDB0
		::System::Boolean _hasConflictGuid; // 0xDB8
		::System::Byte _padding6[0x7];
		::System::Collections::Generic::Dictionary_2<::Proto::MapPlantHouseClearOption, ::System::Collections::Generic::List_1<::System::UInt64>*>* _houseDetailGroups; // 0xDC0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void PreviewModelDither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_PREVIEWMODELDITHER_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult CheckChosenAreaItems()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CHECKCHOSENAREAITEMS_OFFSET))(this);
		}

		::System::Boolean get_ShowPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET_SHOWPREVIEW_OFFSET))(this);
		}

		::System::Boolean CanPut()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CANPUT_OFFSET))(this);
		}

		::System::Void ProcessReplacedOutGuids()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_PROCESSREPLACEDOUTGUIDS_OFFSET))(this);
		}

		::System::Void UpdatePositionAndTransform(::miHoYo::HYG::FaceDir F68396E8CC5E80C3, ::miHoYo::HYG::FaceDir AC571D695C129059)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_UPDATEPOSITIONANDTRANSFORM_OFFSET))(this, F68396E8CC5E80C3, AC571D695C129059);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get__clearTagIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET__CLEARTAGIDS_OFFSET))(this);
		}

		::UnityEngine::Rect EncapsulateRect(::UnityEngine::Rect B5672D24CCB126FA, ::UnityEngine::Rect EA16C84741CCFC84)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ENCAPSULATERECT_OFFSET))(this, B5672D24CCB126FA, EA16C84741CCFC84);
		}

		static ::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult FailuresToCheckResult(::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11)
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_FAILURESTOCHECKRESULT_OFFSET))(E8913F940382AB11);
		}

		::System::Void set_CurrentCheckResult(::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SET_CURRENTCHECKRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::System::UInt32 GetNextLevelHouseConfigId(::System::UInt32 EC021E1E4D6E4427)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETNEXTLEVELHOUSECONFIGID_OFFSET))(this, EC021E1E4D6E4427);
		}

		::System::Int32 __iFixBaseProxy_GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::String* ResolvePreviewModelPath(::System::String* AC144F84C54C6352)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_RESOLVEPREVIEWMODELPATH_OFFSET))(this, AC144F84C54C6352);
		}

		::System::Int32 GetCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETCHECKRESULT_OFFSET))(this);
		}

		static ::System::Boolean IsNpcGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ISNPCGUID_OFFSET))(FACD45542242DFC4);
		}

		::System::Void _RebuildPreviewModel_b__92_0(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 FEB447ECD778162F, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL__REBUILDPREVIEWMODEL_B__92_0_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, FEB447ECD778162F, F01894C7D94557FD);
		}

		::System::Int32 SnapAxis(::System::Int32 E195662459BB85EA, ::System::Boolean EA9E92D4C5D7737A, ::System::Boolean B198629C3AF2E74D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SNAPAXIS_OFFSET))(this, E195662459BB85EA, EA9E92D4C5D7737A, B198629C3AF2E74D);
		}

		::System::Boolean get_ShowTurn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET_SHOWTURN_OFFSET))(this);
		}

		::System::Boolean HasOtherPlayerInArea(::UnityEngine::Rect B0D37426B97B593C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HASOTHERPLAYERINAREA_OFFSET))(this, B0D37426B97B593C);
		}

		::System::Void RemoteTick(::FC83441BA4D5531D& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_REMOTETICK_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Int32 GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::Void InitEntityDataWrapper()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_INITENTITYDATAWRAPPER_OFFSET))(this);
		}

		::System::Void ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_EXITPREVIEWMODE_OFFSET))(this);
		}

		::UnityEngine::Rect GetBuildingWorldRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETBUILDINGWORLDRECT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A, ::System::UInt64 F2529F2A3B190D25, ::System::UInt32 AB3BFA0B2253C364, ::miHoYo::HYG::Entities::Entity FEAE490A0226FEFD, ::BB26E276305EF022* EDEA1BF655691072, ::System::Boolean BF7F30DD119F021F, ::System::UInt64 F9136BE467717C2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072, BF7F30DD119F021F, F9136BE467717C2A);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult __iFixBaseProxy_CheckChosenAreaItems()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_CHECKCHOSENAREAITEMS_OFFSET))(this);
		}

		::UnityEngine::Vector2Int SnapCoordinate(::UnityEngine::Vector2Int F03EE844EFC17FB4, ::System::Boolean A2A1A7A97FC73A14, ::System::Boolean E0193BA3E3911113, ::System::Boolean B6A8ECE555050B7C, ::System::Boolean EC3B9EB32062C34D)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SNAPCOORDINATE_OFFSET))(this, F03EE844EFC17FB4, A2A1A7A97FC73A14, E0193BA3E3911113, B6A8ECE555050B7C, EC3B9EB32062C34D);
		}

		::System::Void InitReplacerAndTagIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_INITREPLACERANDTAGIDS_OFFSET))(this);
		}

		::System::Void LoadPreviewModel(::System::Action_2<::UnityEngine::GameObject*, ::System::UInt32>* EAAEC36253160A74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::GameObject*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_LOADPREVIEWMODEL_OFFSET))(this, EAAEC36253160A74);
		}

		::System::Int32 GetEntityAreaIndex(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& FA30CB9475971A48, ::CellRect& AFFC9400414B0B5E)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::CellRect&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETENTITYAREAINDEX_OFFSET))(this, FA30CB9475971A48, AFFC9400414B0B5E);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get__conflictTagIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET__CONFLICTTAGIDS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL___IFIXBASEPROXY_EXITPREVIEWMODE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult get_CurrentCheckResult()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET_CURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::Void ComputeInitialRootPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_COMPUTEINITIALROOTPOS_OFFSET))(this);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt32>* LoadTagIdsFromPlayerConst(::Proto::PlayerConstant A4976DFCF4542F84)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::Proto::PlayerConstant))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_LOADTAGIDSFROMPLAYERCONST_OFFSET))(A4976DFCF4542F84);
		}

		::UnityEngine::Vector2Int SnapCoordinate_1(::UnityEngine::Vector2Int F03EE844EFC17FB4, ::miHoYo::HYG::FaceDir AC571D695C129059, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SNAPCOORDINATE_1_OFFSET))(this, F03EE844EFC17FB4, AC571D695C129059, F84C380B5F37F4C4);
		}

		::System::Void UpdatePreviewEntityDisplay(::System::Boolean F34853CEE79D1B45, ::System::Boolean B60CDCCD804156C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_UPDATEPREVIEWENTITYDISPLAY_OFFSET))(this, F34853CEE79D1B45, B60CDCCD804156C3);
		}

		::System::Void UpdateCurLoadCheckPlaneCellPosAndRefreshLoadBlocks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_UPDATECURLOADCHECKPLANECELLPOSANDREFRESHLOADBLOCKS_OFFSET))(this);
		}

		::System::Void CreatePreviewEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CREATEPREVIEWENTITY_OFFSET))(this);
		}

		::System::UInt32 TryResolveMiTaiPreviewEntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_TRYRESOLVEMITAIPREVIEWENTITYCONFIGID_OFFSET))(this);
		}

		::System::Void HideOccupyingItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HIDEOCCUPYINGITEMS_OFFSET))(this);
		}

		::System::Void EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get__recycleTagIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GET__RECYCLETAGIDS_OFFSET))(this);
		}

		::UnityEngine::Vector2Int GetRootCellPosition(::UnityEngine::Vector3 FB36CAA7D174B01F, ::miHoYo::HYG::FaceDir AC571D695C129059, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_GETROOTCELLPOSITION_OFFSET))(this, FB36CAA7D174B01F, AC571D695C129059, F84C380B5F37F4C4);
		}

		::System::Void RestoreHiddenItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_RESTOREHIDDENITEMS_OFFSET))(this);
		}

		::System::Void ComputeAreaScanRects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_COMPUTEAREASCANRECTS_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_CLEAR_OFFSET))(this);
		}

		::System::Void BuildHouseDetail(::Proto::MapPlantReq* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantReq*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_BUILDHOUSEDETAIL_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void LoadPreviewModelForNormalMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_LOADPREVIEWMODELFORNORMALMODE_OFFSET))(this);
		}

		::System::Void BroadcastCheckResultChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_BROADCASTCHECKRESULTCHANGED_OFFSET))(this);
		}

		::System::Void SendAreaReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_SENDAREAREQ_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult TryValidatePlacement()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_TRYVALIDATEPLACEMENT_OFFSET))(this);
		}

		::System::Void HidePreviewEntityModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HIDEPREVIEWENTITYMODEL_OFFSET))(this);
		}

		::System::Void Tick(::FC83441BA4D5531D& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_TICK_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HidePreviewFootprintCells()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_HIDEPREVIEWFOOTPRINTCELLS_OFFSET))(this);
		}

		::System::Void Init(::System::UInt32 A772B446D3E68EC5, ::System::UInt32 ECF8505B415F057D, ::System::UInt64 F22A32D352CEE68A, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::BB26E276305EF022* A1412DA7440DC37F, ::System::Boolean F393EC13AC50339F, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_INIT_OFFSET))(this, A772B446D3E68EC5, ECF8505B415F057D, F22A32D352CEE68A, E60C781D5FF2FD9B, AD383174ABECCEC0, A1412DA7440DC37F, F393EC13AC50339F, FACD45542242DFC4);
		}

		::System::Void _LoadPreviewModelForNormalMode_b__61_0(::UnityEngine::GameObject* F01894C7D94557FD, ::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL__LOADPREVIEWMODELFORNORMALMODE_B__61_0_OFFSET))(this, F01894C7D94557FD, E60C781D5FF2FD9B);
		}

		::System::Void RebuildPreviewModel(::System::UInt32 BD5CF7463C9B25C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_REBUILDPREVIEWMODEL_OFFSET))(this, BD5CF7463C9B25C3);
		}
	};
}
