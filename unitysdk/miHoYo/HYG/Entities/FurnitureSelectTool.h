#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAC218D3345412C9.h"
#include "unitysdk/F214B8256AA925C6.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_CheckResult.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/FC83441BA4D5531D.h"
#include "unitysdk/UnityEngine/Rect.h"

class BB26E276305EF022;
namespace Proto { class DropItemFromBagRsp; }
namespace Proto { class SceneEntityHoldMoveRsp; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlacementCfg; }

#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CALCULATEPLAYERDATA_OFFSET UNITYSDK_OFFSET(0x9F53000)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CANCONTINUEBUILDINGREAL_OFFSET UNITYSDK_OFFSET(0x9F52E30)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CANCONTINUEBUILDING_OFFSET UNITYSDK_OFFSET(0x9F58070)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CHECKANDUPDATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x9F555A0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CHECKBRIDGE_OFFSET UNITYSDK_OFFSET(0x9F554F0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CHECKSLOPE_OFFSET UNITYSDK_OFFSET(0x9F50D10)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x9F58120)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_COMPUTECURLOADCHECKPLANECELLPOSFROMFOOTPRINTCENTER_OFFSET UNITYSDK_OFFSET(0x9F53710)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_DESTROYPREVIEWENTITY_OFFSET UNITYSDK_OFFSET(0x9F55980)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_DROPPERFORMREAL_OFFSET UNITYSDK_OFFSET(0x9F538F0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_DROPPERFORM_OFFSET UNITYSDK_OFFSET(0x9F562D0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x9F52D70)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x9F57810)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETAVATARS_OFFSET UNITYSDK_OFFSET(0x9F50720)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0x9F56BE0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETDIREDSIZE_OFFSET UNITYSDK_OFFSET(0x9F569F0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETRECT_OFFSET UNITYSDK_OFFSET(0x9F50BA0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETSIZE_OFFSET UNITYSDK_OFFSET(0x9F568B0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETWORLDCELLPOSITION_OFFSET UNITYSDK_OFFSET(0x9F52900)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_CURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0x9F58110)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_FORCESHOWBTN_OFFSET UNITYSDK_OFFSET(0x9F51230)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_GETFAKEENTITY_OFFSET UNITYSDK_OFFSET(0x9F51220)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_SHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0x9F538D0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_SHOWTURN_OFFSET UNITYSDK_OFFSET(0x9F54B20)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INITBYGM_OFFSET UNITYSDK_OFFSET(0x9F56C80)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INITEDITINGDATA_OFFSET UNITYSDK_OFFSET(0x9F51240)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INITWALLORTOP_OFFSET UNITYSDK_OFFSET(0x9F55640)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INIT_1_OFFSET UNITYSDK_OFFSET(0x9F51EC0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INIT_OFFSET UNITYSDK_OFFSET(0x9F51D00)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x9F57C80)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ONDROPFAILEDRSP_OFFSET UNITYSDK_OFFSET(0x9F4FAE0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ONDROP_OFFSET UNITYSDK_OFFSET(0x9F4FBA0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_PLACEMODE_OFFSET UNITYSDK_OFFSET(0x9F54B40)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_PROCESS_OFFSET UNITYSDK_OFFSET(0x9F53D20)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_REBINDITEMANDREFRESHDYE_OFFSET UNITYSDK_OFFSET(0x9F50DB0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_REMOTETICK_OFFSET UNITYSDK_OFFSET(0x9F53AD0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_RESETVISUALENTITY_OFFSET UNITYSDK_OFFSET(0x9F52A90)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_SENDAREAREQ_OFFSET UNITYSDK_OFFSET(0x9F56D50)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_SET_CURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0x9F569E0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_SMOOTHSHAKE_OFFSET UNITYSDK_OFFSET(0x9F558B0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_TICK_OFFSET UNITYSDK_OFFSET(0x9F57A00)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_TRYPLACE_OFFSET UNITYSDK_OFFSET(0x9F50250)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_TRYRETURNBACKUPENTITY_OFFSET UNITYSDK_OFFSET(0x9F55C40)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_UPDATECURLOADCHECKPLANECELLPOSANDREFRESHLOADBLOCKS_OFFSET UNITYSDK_OFFSET(0x9F532C0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9F57770)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__SENDAREAREQ_B__69_0_OFFSET UNITYSDK_OFFSET(0x9F578F0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__SENDAREAREQ_B__69_1_OFFSET UNITYSDK_OFFSET(0x9F4F9F0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__TRYRETURNBACKUPENTITY_G__CANINGORE_92_0_OFFSET UNITYSDK_OFFSET(0x9F57D20)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_CANCONTINUEBUILDING_OFFSET UNITYSDK_OFFSET(0x9F57760)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x9F54B30)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x9F52E10)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x9F52E20)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0x9F538E0)
#define MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x9F50CB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FurnitureSelectTool_TypeDefinitionIndex = 23490;

	class FurnitureSelectTool : public ::miHoYo::HYG::Entities::AreaSelectToolBase
	{
	public:
		// static const ::System::String* Path; // 0x0
		// static const ::System::Single AwaitSnapshotAfterMoveTimeout; // 0x0
		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult _checkResult; // 0x80
		::miHoYo::HYG::FaceDir _curItemFaceDir; // 0x84
		::miHoYo::HYG::FaceDir _curItemLocalDir; // 0x88
		::miHoYo::HYG::FaceDir _baseItemFaceDir; // 0x8C
		::UnityEngine::Vector3 _curAnchorPlaneLocalPos; // 0x90
		::UnityEngine::Vector2Int _curPlaneCellPos; // 0x9C
		::UnityEngine::Vector2 _curLoadCheckPlaneCellPos; // 0xA4
		::UnityEngine::Vector2 _preLoadCheckPlaneCellPos; // 0xAC
		::UnityEngine::Vector3 _curCenterPosition; // 0xB4
		::UnityEngine::Vector3 _curCenterRotation; // 0xC0
		::System::Byte _padding0[0x4];
		::F214B8256AA925C6 _syncData; // 0xD0
		::miHoYo::HYG::FaceDir _lastFaceLocalDir; // 0x110
		::UnityEngine::Vector2Int _lastPos; // 0x114
		::UnityEngine::Vector2Int _lastSize; // 0x11C
		::UnityEngine::Vector2 _lastPlaneCellSize; // 0x124
		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult _lastResult; // 0x12C
		::UnityEngine::Vector3 _fitPos; // 0x130
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* _results; // 0x140
		::miHoYo::HYG::ExcelData::BEntityCfg _entityCfg; // 0x148
		::miHoYo::HYG::PlacementCfg* _placeCfg; // 0x160
		::UnityEngine::Vector2Int _itemSize; // 0x168
		::UnityEngine::Vector2Int _itemSizeOnPlane; // 0x170
		::System::Boolean _isWall; // 0x178
		::System::Boolean _isTop; // 0x179
		::System::Byte _padding2[0x2];
		::System::UInt32 _planeId; // 0x17C
		::miHoYo::HYG::PlaneSrcType _planeSrc; // 0x180
		::System::Byte _padding3[0x4];
		::System::UInt64 _planeEntityGuid; // 0x188
		::Il2CppArray<::AAC218D3345412C9>* _hits; // 0x190
		::System::Boolean _isTest; // 0x198
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector3 _playerPos; // 0x19C
		::UnityEngine::Quaternion _playerRot; // 0x1A8
		::miHoYo::HYG::FaceDir _playerFaceDir; // 0x1B8
		::UnityEngine::Vector3 _playerForward; // 0x1BC
		::UnityEngine::Vector3 _playerRight; // 0x1C8
		::System::Single _playerFixYaw; // 0x1D4
		::UnityEngine::Vector3 _anchorPos; // 0x1D8
		::System::Byte _padding5[0x4];
		::miHoYo::HYG::AbstractPlaneData* _plane; // 0x1E8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _avatars; // 0x1F0
		::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper _entityData; // 0x1F8
		::miHoYo::HYG::Entities::EditingEntityData _entityEditingData; // 0x7A8
		::System::Boolean _placementCheckSuccess; // 0xE48
		::System::Boolean _planeFound; // 0xE49
		::System::Byte _padding6[0x6];
		::miHoYo::HYG::Entities::Entity _fakeEntity; // 0xE50
		::miHoYo::HYG::Entities::Entity _toDestroy; // 0xE60
		::miHoYo::HYG::Entities::Entity _keepVisualEntity; // 0xE70
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* _keepVisualEntityExcludeCells; // 0xE80
		::System::Boolean _sendReq; // 0xE88
		::System::Byte _padding7[0x7];
		::miHoYo::HYG::AbstractPlaneData* _lastPlane; // 0xE90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__CTOR_OFFSET))(this);
		}

		::System::Void _SendAreaReq_b__69_1(::Proto::SceneEntityHoldMoveRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__SENDAREAREQ_B__69_1_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean TryPlace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_TRYPLACE_OFFSET))(this);
		}

		::System::Void GetAvatars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETAVATARS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A, ::System::UInt64 F2529F2A3B190D25, ::System::UInt32 AB3BFA0B2253C364, ::miHoYo::HYG::Entities::Entity FEAE490A0226FEFD, ::BB26E276305EF022* EDEA1BF655691072, ::System::Boolean BF7F30DD119F021F, ::System::UInt64 F9136BE467717C2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072, BF7F30DD119F021F, F9136BE467717C2A);
		}

		static ::System::Boolean CheckSlope(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CHECKSLOPE_OFFSET))(A798D77589A1327C);
		}

		::System::Boolean RebindItemAndRefreshDye()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_REBINDITEMANDREFRESHDYE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_GetFakeEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_GETFAKEENTITY_OFFSET))(this);
		}

		::System::Boolean get_ForceShowBtn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_FORCESHOWBTN_OFFSET))(this);
		}

		::System::Void InitEditingData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INITEDITINGDATA_OFFSET))(this);
		}

		::System::Void Init(::System::UInt32 A772B446D3E68EC5, ::System::UInt32 ECF8505B415F057D, ::System::UInt64 F22A32D352CEE68A, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::BB26E276305EF022* A1412DA7440DC37F, ::System::Boolean F393EC13AC50339F, ::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INIT_OFFSET))(this, A772B446D3E68EC5, ECF8505B415F057D, F22A32D352CEE68A, E60C781D5FF2FD9B, AD383174ABECCEC0, A1412DA7440DC37F, F393EC13AC50339F, FFD02C3754DD2B09);
		}

		::UnityEngine::Vector2Int GetWorldCellPosition(::UnityEngine::Vector3 FB36CAA7D174B01F)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETWORLDCELLPOSITION_OFFSET))(this, FB36CAA7D174B01F);
		}

		::System::Void ResetVisualEntity(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_RESETVISUALENTITY_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_EXITPREVIEWMODE_OFFSET))(this);
		}

		::System::Boolean CanContinueBuildingReal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CANCONTINUEBUILDINGREAL_OFFSET))(this);
		}

		::System::Void CalculatePlayerData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CALCULATEPLAYERDATA_OFFSET))(this);
		}

		::System::Void UpdateCurLoadCheckPlaneCellPosAndRefreshLoadBlocks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_UPDATECURLOADCHECKPLANECELLPOSANDREFRESHLOADBLOCKS_OFFSET))(this);
		}

		::System::Boolean get_ShowPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_SHOWPREVIEW_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		static ::System::Void DropPerformReal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_DROPPERFORMREAL_OFFSET))(EE32B1CCBFAD5A5B, BE688BEEBC74A929);
		}

		::System::Void RemoteTick(::FC83441BA4D5531D& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_REMOTETICK_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean get_ShowTurn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_SHOWTURN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void PlaceMode(::FC83441BA4D5531D& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_PLACEMODE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Init_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INIT_1_OFFSET))(this);
		}

		::System::Void SmoothShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_SMOOTHSHAKE_OFFSET))(this);
		}

		::System::Void OnDrop(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ONDROP_OFFSET))(this, FACD45542242DFC4);
		}

		::UnityEngine::Vector2 GetSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETSIZE_OFFSET))(this);
		}

		::System::Void set_CurrentCheckResult(::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_SET_CURRENTCHECKRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rect GetRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETRECT_OFFSET))(this);
		}

		::System::Int32 GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		static ::System::Boolean CheckBridge(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CHECKBRIDGE_OFFSET))(A798D77589A1327C);
		}

		::System::Void InitByGm(::System::UInt64 F22A32D352CEE68A, ::System::UInt32 A798D77589A1327C, ::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INITBYGM_OFFSET))(this, F22A32D352CEE68A, A798D77589A1327C, E60C781D5FF2FD9B);
		}

		::System::Void InitWallOrTop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_INITWALLORTOP_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetDiredSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GETDIREDSIZE_OFFSET))(this);
		}

		::System::Void SendAreaReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_SENDAREAREQ_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CanContinueBuilding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL___IFIXBASEPROXY_CANCONTINUEBUILDING_OFFSET))(this);
		}

		::System::Void ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_EXITPREVIEWMODE_OFFSET))(this);
		}

		::System::Void _SendAreaReq_b__69_0(::Proto::DropItemFromBagRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__SENDAREAREQ_B__69_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void Tick(::FC83441BA4D5531D& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_TICK_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Boolean _TryReturnBackupEntity_g__CanIngore_92_0(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL__TRYRETURNBACKUPENTITY_G__CANINGORE_92_0_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Process(::FC83441BA4D5531D& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_PROCESS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ComputeCurLoadCheckPlaneCellPosFromFootprintCenter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_COMPUTECURLOADCHECKPLANECELLPOSFROMFOOTPRINTCENTER_OFFSET))(this);
		}

		static ::System::Void DropPerform(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_DROPPERFORM_OFFSET))(FACD45542242DFC4);
		}

		::System::Boolean CanContinueBuilding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CANCONTINUEBUILDING_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult CheckAndUpdateInternal()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CHECKANDUPDATEINTERNAL_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult get_CurrentCheckResult()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_GET_CURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_CLEAR_OFFSET))(this);
		}

		::System::Void DestroyPreviewEntity(::miHoYo::HYG::Entities::Entity E6DBFDA41E46C06A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_DESTROYPREVIEWENTITY_OFFSET))(this, E6DBFDA41E46C06A);
		}

		::System::Void TryReturnBackupEntity(::System::Boolean E9D420A0A08B1FFE, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_TRYRETURNBACKUPENTITY_OFFSET))(this, E9D420A0A08B1FFE, B43ACA30C7AD4716);
		}

		::System::Void OnDropFailedRsp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESELECTTOOL_ONDROPFAILEDRSP_OFFSET))(this);
		}
	};
}
