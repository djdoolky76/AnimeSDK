#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_OccupyingItemCheckResult.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class BB26E276305EF022;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_ADD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC501760)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CANCONTINUEBUILDING_OFFSET UNITYSDK_OFFSET(0xC5025F0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CHECKCHOSENAREAITEMS_OFFSET UNITYSDK_OFFSET(0xC5020D0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CHECKEXISTENTITY_OFFSET UNITYSDK_OFFSET(0xC500A10)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC501A80)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_DITHERALLAVATARS_OFFSET UNITYSDK_OFFSET(0xC501590)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xC502260)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xC502690)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETAVATARS_OFFSET UNITYSDK_OFFSET(0xC501BE0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETCELLENTITY_OFFSET UNITYSDK_OFFSET(0xC500C20)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETCURRENTCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xC5021B0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETENTITY_OFFSET UNITYSDK_OFFSET(0xC500D40)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xC501850)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_ENTITYMGR_OFFSET UNITYSDK_OFFSET(0xC502170)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_FORCESHOWBTN_OFFSET UNITYSDK_OFFSET(0xC5023F0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_INPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xC5025E0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_ISAUTHORITY_OFFSET UNITYSDK_OFFSET(0xC501BD0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_SHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0xC502250)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_SHOWTURN_OFFSET UNITYSDK_OFFSET(0xC5025D0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_INITHAND_OFFSET UNITYSDK_OFFSET(0xC500FB0)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_INIT_OFFSET UNITYSDK_OFFSET(0xC500E00)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_RELEASEHAND_OFFSET UNITYSDK_OFFSET(0xC501350)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_REMOVE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC502300)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_TRYGETCELLENTITY_OFFSET UNITYSDK_OFFSET(0xC501E70)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_UNDITHERALLAVATARS_OFFSET UNITYSDK_OFFSET(0xC502400)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5020B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AreaSelectToolBase_TypeDefinitionIndex = 1354;

	class AreaSelectToolBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::UInt32 HoldingEntityConfigId = 0x4E56; // 0x0
		// static const ::System::UInt32 HoldingEntityType = 0x6F; // 0x0
		// static const ::System::String* HoldingSocketName; // 0x0
		::miHoYo::HYG::Entities::Entity _player; // 0x20
		::System::UInt32 _itemConfigId; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 _entityGuid; // 0x38
		::System::UInt64 _itemGuid; // 0x40
		::System::UInt32 _itemType; // 0x48
		::System::UInt32 _handle; // 0x4C
		::System::Boolean _isAuthority; // 0x50
		::System::Boolean _init; // 0x51
		::System::Boolean _isDestroyed; // 0x52
		::System::Byte _padding1[0x5];
		::BB26E276305EF022* _lcBindling; // 0x58
		::System::Action* _onDestroy; // 0x60
		::miHoYo::HYG::Entities::Entity _holdingEntity; // 0x68
		::System::Boolean _isInPreviewMode; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void CheckExistEntity(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::System::Action_1<::miHoYo::HYG::Entities::Entity>* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2Int, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CHECKEXISTENTITY_OFFSET))(ED5DAD3D97B5AF89, BF13A1A710717AD3);
		}

		static ::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETENTITY_OFFSET))(FACD45542242DFC4);
		}

		::System::Void Init(::System::UInt32 A772B446D3E68EC5, ::System::UInt32 ECF8505B415F057D, ::System::UInt64 F22A32D352CEE68A, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::BB26E276305EF022* E44A3494ABCB6CD4, ::System::Boolean F393EC13AC50339F, ::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::BB26E276305EF022*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_INIT_OFFSET))(this, A772B446D3E68EC5, ECF8505B415F057D, F22A32D352CEE68A, E60C781D5FF2FD9B, AD383174ABECCEC0, E44A3494ABCB6CD4, F393EC13AC50339F, FFD02C3754DD2B09);
		}

		static ::miHoYo::HYG::Entities::Entity GetCellEntity(::UnityEngine::Vector2Int ED5DAD3D97B5AF89)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETCELLENTITY_OFFSET))(ED5DAD3D97B5AF89);
		}

		::System::Void ReleaseHand()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_RELEASEHAND_OFFSET))(this);
		}

		::System::Void DitherAllAvatars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_DITHERALLAVATARS_OFFSET))(this);
		}

		::System::Void InitHand()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_INITHAND_OFFSET))(this);
		}

		::System::Void add_OnDestroy(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_ADD_ONDESTROY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::UInt32 GetItemCount(::miHoYo::HYG::Entities::Entity E0AE31CDB5AC59D6)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETITEMCOUNT_OFFSET))(E0AE31CDB5AC59D6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_IsAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_ISAUTHORITY_OFFSET))(this);
		}

		static ::System::Void GetAvatars(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::UnityEngine::Rect B0D37426B97B593C, ::System::Collections::Generic::List_1<::System::UInt64>* FA98AAF5D302E797)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Rect, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETAVATARS_OFFSET))(AD383174ABECCEC0, B0D37426B97B593C, FA98AAF5D302E797);
		}

		static ::System::Boolean TryGetCellEntity(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::miHoYo::HYG::Entities::Entity& E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_TRYGETCELLENTITY_OFFSET))(ED5DAD3D97B5AF89, E0AE31CDB5AC59D6);
		}

		::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult CheckChosenAreaItems()
		{
			return ((::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CHECKCHOSENAREAITEMS_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::EntityManager* get_EntityMgr()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_ENTITYMGR_OFFSET))();
		}

		::System::Int32 GetCurrentCheckResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GETCURRENTCHECKRESULT_OFFSET))(this);
		}

		::System::Boolean get_ShowPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_SHOWPREVIEW_OFFSET))(this);
		}

		::System::Void EnterPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_ENTERPREVIEWMODE_OFFSET))(this);
		}

		::System::Void remove_OnDestroy(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_REMOVE_ONDESTROY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ForceShowBtn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_FORCESHOWBTN_OFFSET))(this);
		}

		::System::Void UnDitherAllAvatars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_UNDITHERALLAVATARS_OFFSET))(this);
		}

		::System::Boolean get_ShowTurn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_SHOWTURN_OFFSET))(this);
		}

		::System::Boolean get_InPreviewMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_GET_INPREVIEWMODE_OFFSET))(this);
		}

		::System::Boolean CanContinueBuilding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_CANCONTINUEBUILDING_OFFSET))(this);
		}

		::System::Void ExitPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOLBASE_EXITPREVIEWMODE_OFFSET))(this);
		}
	};
}
