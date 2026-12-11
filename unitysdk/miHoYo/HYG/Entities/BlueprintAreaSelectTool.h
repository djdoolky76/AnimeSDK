#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B8E4366373237F81.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_OccupyingItemCheckResult.h"
#include "unitysdk/miHoYo/HYG/Entities/BlueprintAreaSelectTool_CheckReason.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/FC83441BA4D5531D.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AD3D68E6CBB9015D;
class BB26E276305EF022;
class FAAFDAE29B9D734E;
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class EntityData; }
namespace Proto { class PlayerBlueprintInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CALCAREATRANSFORM_OFFSET UNITYSDK_OFFSET(0xAC85270)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CALCULATEAREAELEVATION_OFFSET UNITYSDK_OFFSET(0xAC888C0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKBLUEPRINTAREA_OFFSET UNITYSDK_OFFSET(0xAC85D00)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKBLUEPRINTLOADLIMIT_OFFSET UNITYSDK_OFFSET(0xAC876A0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKCELLINCLUDEDINPLANE_OFFSET UNITYSDK_OFFSET(0xAC865E0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKCHOSENAREAITEMS_OFFSET UNITYSDK_OFFSET(0xAC88B80)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKINSAFEZONE_OFFSET UNITYSDK_OFFSET(0xAC8C190)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKNONOVERLAPWITHOTHERBP_OFFSET UNITYSDK_OFFSET(0xAC871C0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKTERRAINCELLTYPE_OFFSET UNITYSDK_OFFSET(0xAC86D10)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKTERRAINELEVATIONS_OFFSET UNITYSDK_OFFSET(0xAC869F0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0xAC8BC90)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_DIFFREASON_OFFSET UNITYSDK_OFFSET(0xAC86940)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xAC8B9E0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xAC8BEE0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETBLUEPRINTENTITYLOADVALUE_OFFSET UNITYSDK_OFFSET(0xAC880A0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xAC8BF90)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETINITIALAREASIZE_OFFSET UNITYSDK_OFFSET(0xAC88410)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETROOTCELLPOSITION_OFFSET UNITYSDK_OFFSET(0xAC893D0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GET_CURRENTCHECKREASON_OFFSET UNITYSDK_OFFSET(0xAC8C030)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GET_ISINPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xAC84ED0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_INITENTITYFLOORSHADOWS_OFFSET UNITYSDK_OFFSET(0xAC89810)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_INITFLOORSHADOWS_OFFSET UNITYSDK_OFFSET(0xAC89550)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_INIT_OFFSET UNITYSDK_OFFSET(0xAC88C20)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_REMOTETICK_OFFSET UNITYSDK_OFFSET(0xAC85B00)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_SENDAREAREQ_OFFSET UNITYSDK_OFFSET(0xAC8BA90)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_SET_CURRENTCHECKREASON_OFFSET UNITYSDK_OFFSET(0xAC858F0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_TICK_OFFSET UNITYSDK_OFFSET(0xAC84EE0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_UPDATECORNERANDOUTLINE_OFFSET UNITYSDK_OFFSET(0xAC8B0F0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_VALIDATEBLUEPRINTPLACEMENT_OFFSET UNITYSDK_OFFSET(0xAC85660)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC8C040)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xAC8B670)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_CHECKCHOSENAREAITEMS_OFFSET UNITYSDK_OFFSET(0xAC85CF0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xAC8BED0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xAC8BF80)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xAC8BA80)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xAC8B660)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xAC8BC30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BlueprintAreaSelectTool_TypeDefinitionIndex = 4752;

	class BlueprintAreaSelectTool : public ::miHoYo::HYG::Entities::AreaSelectToolBase
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>** StaticGet_CheckReasonTextIdMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintAreaSelectTool_TypeDefinitionIndex)->GetStaticField(0xB180, 2);
		}
		::UnityEngine::GameObject* cellTemplate; // 0x80
		::UnityEngine::GameObject* corner; // 0x88
		::UnityEngine::GameObject* outline; // 0x90
		::UnityEngine::Material* whiteTransparent; // 0x98
		::UnityEngine::Material* whiteTransparentDepthMask; // 0xA0
		::System::Boolean _checkResult; // 0xA8
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason _checkReason; // 0xAC
		::Proto::PlayerBlueprintInstance* _blueprint; // 0xB0
		::System::Single _height; // 0xB8
		::UnityEngine::Vector2Int _areaRootPos; // 0xBC
		::miHoYo::HYG::FaceDir _areaFaceDir; // 0xC4
		::UnityEngine::Vector2Int _areaSize; // 0xC8
		::System::Collections::Generic::List_1<::System::Object*>* _modelHandles; // 0xD0
		::UnityEngine::GameObject* _modelRoot; // 0xD8
		::UnityEngine::GameObject* _floorShadowRoot; // 0xE0
		::FAAFDAE29B9D734E* _floorShadowController; // 0xE8
		::System::Collections::Generic::List_1<::AD3D68E6CBB9015D*>* _entityFloorShadows; // 0xF0
		::System::Byte _areaElevation; // 0xF8
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::B8E4366373237F81>* _placementFailures; // 0x100
		::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* _failCellSet; // 0x108
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* _mapCellTypeHashSet; // 0x110
		::UnityEngine::Transform* _playerTrans; // 0x118
		::miHoYo::HYG::FaceDir _lastPlayerFaceDir; // 0x120
		::UnityEngine::Vector2Int _lastCheckRootPos; // 0x124
		::miHoYo::HYG::FaceDir _lastCheckFaceDir; // 0x12C
		::UnityEngine::SpriteRenderer* _cornerRenderer; // 0x130
		::System::Boolean _cornerAndOutlineNeedUpdate; // 0x138
		::System::Boolean _isRequesting; // 0x139
		::System::Boolean _isDestroying; // 0x13A
		::System::Byte _padding2[0x1];
		::UnityEngine::Color allowedPrimaryColor; // 0x13C
		::UnityEngine::Color allowedSecondaryColor; // 0x14C
		::UnityEngine::Color notAllowedPrimaryColor; // 0x15C
		::UnityEngine::Color notAllowedSecondaryColor; // 0x16C
		::UnityEngine::Color cornerColor; // 0x17C
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* _cachedLoadInfos; // 0x190
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>* _bpBlockLoadMap; // 0x198
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>* _prevPreviewBlockLoadMap; // 0x1A0
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* _overloadedBlocks; // 0x1A8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoList_1<::Proto::EntityData*>*>* _childrenMap; // 0x1B0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Single>* _entityLoadCache; // 0x1B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsInPreviewMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GET_ISINPREVIEWMODE_OFFSET))(this);
		}

		::System::Void Tick(::FC83441BA4D5531D& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_TICK_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void RemoteTick(::FC83441BA4D5531D& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_REMOTETICK_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult __iFixBaseProxy_CheckChosenAreaItems()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_CHECKCHOSENAREAITEMS_OFFSET))(this);
		}

		::System::Boolean CheckBlueprintArea(::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKBLUEPRINTAREA_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Single GetBlueprintEntityLoadValue(::Proto::EntityData* F6F32CF7A4B970B5)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETBLUEPRINTENTITYLOADVALUE_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Boolean CheckCellIncludedInPlane(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKCELLINCLUDEDINPLANE_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::UnityEngine::Vector2Int GetInitialAreaSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETINITIALAREASIZE_OFFSET))(this);
		}

		::System::Byte CalculateAreaElevation()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CALCULATEAREAELEVATION_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult CheckChosenAreaItems()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKCHOSENAREAITEMS_OFFSET))(this);
		}

		::System::Void Init(::System::UInt32 A772B446D3E68EC5, ::System::UInt32 ECF8505B415F057D, ::System::UInt64 F22A32D352CEE68A, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::BB26E276305EF022* A1412DA7440DC37F, ::System::Boolean F393EC13AC50339F, ::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_INIT_OFFSET))(this, A772B446D3E68EC5, ECF8505B415F057D, F22A32D352CEE68A, E60C781D5FF2FD9B, AD383174ABECCEC0, A1412DA7440DC37F, F393EC13AC50339F, FFD02C3754DD2B09);
		}

		::System::Int32 __iFixBaseProxy_GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::Boolean CheckBlueprintLoadLimit(::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKBLUEPRINTLOADLIMIT_OFFSET))(this, E8913F940382AB11);
		}

		::System::Void InitEntityFloorShadows()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_INITENTITYFLOORSHADOWS_OFFSET))(this);
		}

		::System::Void set_CurrentCheckReason(::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_SET_CURRENTCHECKREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::UnityEngine::Vector2Int GetRootCellPosition(::UnityEngine::Vector3 FB36CAA7D174B01F, ::UnityEngine::Vector2Int F11D4AEB84CB3FE5, ::miHoYo::HYG::FaceDir AC97C79E7D1C3C19, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETROOTCELLPOSITION_OFFSET))(this, FB36CAA7D174B01F, F11D4AEB84CB3FE5, AC97C79E7D1C3C19, F84C380B5F37F4C4);
		}

		::System::Void __iFixBaseProxy_ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_EXITPREVIEWMODE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason DiffReason(::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason E2085C6110C76E14, ::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason F317B64E30FAB4A1)
		{
			return ((::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason, ::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_DIFFREASON_OFFSET))(this, E2085C6110C76E14, F317B64E30FAB4A1);
		}

		::System::Void SendAreaReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_SENDAREAREQ_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A, ::System::UInt64 F2529F2A3B190D25, ::System::UInt32 AB3BFA0B2253C364, ::miHoYo::HYG::Entities::Entity FEAE490A0226FEFD, ::BB26E276305EF022* EDEA1BF655691072, ::System::Boolean BF7F30DD119F021F, ::System::UInt64 F9136BE467717C2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072, BF7F30DD119F021F, F9136BE467717C2A);
		}

		::System::Void UpdateCornerAndOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_UPDATECORNERANDOUTLINE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_EXITPREVIEWMODE_OFFSET))(this);
		}

		::System::Void CalcAreaTransform(::FC83441BA4D5531D EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::FC83441BA4D5531D))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CALCAREATRANSFORM_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean CheckTerrainElevations(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKTERRAINELEVATIONS_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::System::Void __iFixBaseProxy_EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL___IFIXBASEPROXY_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::System::Boolean ValidateBlueprintPlacement(::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_VALIDATEBLUEPRINTPLACEMENT_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Int32 GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason get_CurrentCheckReason()
		{
			return ((::miHoYo::HYG::Entities::BlueprintAreaSelectTool_CheckReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_GET_CURRENTCHECKREASON_OFFSET))(this);
		}

		::System::Void InitFloorShadows()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_INITFLOORSHADOWS_OFFSET))(this);
		}

		::System::Boolean CheckNonOverlapWithOtherBp(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKNONOVERLAPWITHOTHERBP_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::System::Boolean CheckInSafeZone(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKINSAFEZONE_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::System::Boolean CheckTerrainCellType(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_CHECKTERRAINCELLTYPE_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}
	};
}
