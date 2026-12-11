#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B8E4366373237F81.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/BlueprintAreaChangeTool_CheckReason.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FAAFDAE29B9D734E;
namespace Proto { class SceneBlueprintInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CALCULATEAREAELEVATION_OFFSET UNITYSDK_OFFSET(0xA4B6B80)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CANCEL_OFFSET UNITYSDK_OFFSET(0xA4B6900)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKAREA_OFFSET UNITYSDK_OFFSET(0xA4B7150)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKCELLINCLUDEDINPLANE_OFFSET UNITYSDK_OFFSET(0xA4B78B0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKINSAFEZONE_OFFSET UNITYSDK_OFFSET(0xA4B8FF0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKNONOVERLAPWITHOTHERBP_OFFSET UNITYSDK_OFFSET(0xA4B5450)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKTERRAINCELLTYPE_OFFSET UNITYSDK_OFFSET(0xA4B7CC0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKTERRAINELEVATIONS_OFFSET UNITYSDK_OFFSET(0xA4B6E30)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0xA4B69A0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_DIFFREASON_OFFSET UNITYSDK_OFFSET(0xA4B7C10)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GETROOTCELLPOSITION_OFFSET UNITYSDK_OFFSET(0xA4B89D0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_AREASIZE_OFFSET UNITYSDK_OFFSET(0xA4B5980)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_CURRENTCHECKREASON_OFFSET UNITYSDK_OFFSET(0xA4B8850)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_CURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xA4B8860)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xA4B68C0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_INITFLOORSHADOWS_OFFSET UNITYSDK_OFFSET(0xA4B60B0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_INIT_OFFSET UNITYSDK_OFFSET(0xA4B5990)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_LOADCFG_OFFSET UNITYSDK_OFFSET(0xA4B5DA0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_RESIZE_OFFSET UNITYSDK_OFFSET(0xA4B8870)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_SAVE_OFFSET UNITYSDK_OFFSET(0xA4B8C50)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_SET_CURRENTCHECKREASON_OFFSET UNITYSDK_OFFSET(0xA4B8DF0)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_TICK_OFFSET UNITYSDK_OFFSET(0xA4B9770)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_UPDATECORNERANDOUTLINE_OFFSET UNITYSDK_OFFSET(0xA4B6370)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xA4B8700)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B8B50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BlueprintAreaChangeTool_TypeDefinitionIndex = 25078;

	class BlueprintAreaChangeTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>** StaticGet_CheckReasonTextIdMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintAreaChangeTool_TypeDefinitionIndex)->GetStaticField(0xA448, 2);
		}
		::UnityEngine::GameObject* cellTemplate; // 0x20
		::UnityEngine::GameObject* corner; // 0x28
		::UnityEngine::GameObject* outline; // 0x30
		::System::Boolean _checkResult; // 0x38
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason _checkReason; // 0x3C
		::System::UInt32 _handle; // 0x40
		::System::Int32 _minSize; // 0x44
		::System::Int32 _maxSize; // 0x48
		::System::Byte _padding1[0x4];
		::Proto::SceneBlueprintInstance* _blueprint; // 0x50
		::System::Single _height; // 0x58
		::UnityEngine::Vector2Int _areaRootPos; // 0x5C
		::miHoYo::HYG::FaceDir _areaFaceDir; // 0x64
		::UnityEngine::Vector2Int _areaSize; // 0x68
		::UnityEngine::GameObject* _floorShadowRoot; // 0x70
		::FAAFDAE29B9D734E* _floorShadowController; // 0x78
		::System::Byte _areaElevation; // 0x80
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::B8E4366373237F81>* _placementFailures; // 0x88
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* _mapCellTypeHashSet; // 0x90
		::UnityEngine::Transform* _playerTrans; // 0x98
		::miHoYo::HYG::FaceDir _lastPlayerFaceDir; // 0xA0
		::System::Byte _padding3[0x4];
		::UnityEngine::SpriteRenderer* _cornerRenderer; // 0xA8
		::System::Boolean _cornerAndOutlineNeedUpdate; // 0xB0
		::System::Boolean _isRequesting; // 0xB1
		::System::Boolean _isDestroying; // 0xB2
		::System::Byte _padding4[0x1];
		::UnityEngine::Color allowedPrimaryColor; // 0xB4
		::UnityEngine::Color allowedSecondaryColor; // 0xC4
		::UnityEngine::Color notAllowedPrimaryColor; // 0xD4
		::UnityEngine::Color notAllowedSecondaryColor; // 0xE4
		::UnityEngine::Color cornerColor; // 0xF4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckNonOverlapWithOtherBp(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKNONOVERLAPWITHOTHERBP_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::UnityEngine::Vector2Int get_AreaSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_AREASIZE_OFFSET))(this);
		}

		::System::Void Init(::Proto::SceneBlueprintInstance* BD8880C5DD5BA0AA, ::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean F393EC13AC50339F)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_INIT_OFFSET))(this, BD8880C5DD5BA0AA, E60C781D5FF2FD9B, F393EC13AC50339F);
		}

		::miHoYo::HYG::Entities::EntityManager* get_entityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CANCEL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CLEAR_OFFSET))(this);
		}

		::System::Byte CalculateAreaElevation()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CALCULATEAREAELEVATION_OFFSET))(this);
		}

		::System::Boolean CheckTerrainElevations(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKTERRAINELEVATIONS_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::System::Boolean CheckArea(::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKAREA_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Boolean CheckTerrainCellType(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKTERRAINCELLTYPE_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason get_CurrentCheckReason()
		{
			return ((::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_CURRENTCHECKREASON_OFFSET))(this);
		}

		::System::Void InitFloorShadows()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_INITFLOORSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_CurrentCheckResult()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GET_CURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Action_3<::System::Boolean, ::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Action_3<::System::Boolean, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_RESIZE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B3D271288425E9AB);
		}

		::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason DiffReason(::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason E2085C6110C76E14, ::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason F317B64E30FAB4A1)
		{
			return ((::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason, ::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_DIFFREASON_OFFSET))(this, E2085C6110C76E14, F317B64E30FAB4A1);
		}

		::System::Boolean CheckCellIncludedInPlane(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKCELLINCLUDEDINPLANE_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::UnityEngine::Vector2Int GetRootCellPosition(::UnityEngine::Vector3 FB36CAA7D174B01F, ::UnityEngine::Vector2Int F11D4AEB84CB3FE5, ::miHoYo::HYG::FaceDir AC97C79E7D1C3C19, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_GETROOTCELLPOSITION_OFFSET))(this, FB36CAA7D174B01F, F11D4AEB84CB3FE5, AC97C79E7D1C3C19, F84C380B5F37F4C4);
		}

		::System::Void LoadCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_LOADCFG_OFFSET))(this);
		}

		::System::Void Save()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_SAVE_OFFSET))(this);
		}

		::System::Void set_CurrentCheckReason(::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BlueprintAreaChangeTool_CheckReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_SET_CURRENTCHECKREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckInSafeZone(::CellRect E06BE1C1951878ED, ::System::Collections::Generic::List_1<::B8E4366373237F81>* E8913F940382AB11)
		{
			return ((::System::Boolean(*)(::PVOID, ::CellRect, ::System::Collections::Generic::List_1<::B8E4366373237F81>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_CHECKINSAFEZONE_OFFSET))(this, E06BE1C1951878ED, E8913F940382AB11);
		}

		::System::Void UpdateCornerAndOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_UPDATECORNERANDOUTLINE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREACHANGETOOL_TICK_OFFSET))(this);
		}
	};
}
