#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/WallDir.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/TransparentWallCtrl.h"
#include "unitysdk/System/Nullable_1.h"

class ABBA60A23474E14D;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class PlaneManager; }
namespace miHoYo::HYG { class RoomWallCtrlV3; }

#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_CACHEOBJECTCENTER_OFFSET UNITYSDK_OFFSET(0x8C4C4C0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_CHECKDIRECTIONDITHER_OFFSET UNITYSDK_OFFSET(0x8C4DC60)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_CHECKDIRECTIONSFORDITHERING_OFFSET UNITYSDK_OFFSET(0x8C4D040)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_COLLECTDITHERCANDIDATES_OFFSET UNITYSDK_OFFSET(0x8C4E670)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_FINDENTITIESTODITHER_OFFSET UNITYSDK_OFFSET(0x8C4BAE0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_GET_CURFRAMEENTITIESTODITHER_OFFSET UNITYSDK_OFFSET(0x8C4C150)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_GET_LASTFRAMEENTITIESTODITHER_OFFSET UNITYSDK_OFFSET(0x8C4C8F0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_INIT_OFFSET UNITYSDK_OFFSET(0x8C4E2A0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_REGISTEROBJ_OFFSET UNITYSDK_OFFSET(0x8C4C190)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_SHOULDDITHER_OFFSET UNITYSDK_OFFSET(0x8C4D660)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_SWAPENTITIESTODITHERBUFFER_OFFSET UNITYSDK_OFFSET(0x8C4C830)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATECOMPLEXEXPRESSIONOBJECTS_OFFSET UNITYSDK_OFFSET(0x8C4E020)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEDIRECTIONVISIBILITY_OFFSET UNITYSDK_OFFSET(0x8C4DE20)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEENTITIESDITHEREFFECT_OFFSET UNITYSDK_OFFSET(0x8C4CB40)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEENTITIESVISIBILITY_OFFSET UNITYSDK_OFFSET(0x8C4C950)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEWALLANDROOMTRANSPARENCY_OFFSET UNITYSDK_OFFSET(0x8C4F020)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C4EF20)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C4F280)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x8C4F730)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE___IFIXBASEPROXY_REGISTEROBJ_OFFSET UNITYSDK_OFFSET(0x8C4F270)
#define MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE___IFIXBASEPROXY_UPDATEWALLANDROOMTRANSPARENCY_OFFSET UNITYSDK_OFFSET(0x8C4F010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TransparentWallCtrlForHouse_TypeDefinitionIndex = 2118;

	class TransparentWallCtrlForHouse : public ::miHoYo::HYG::TransparentWallCtrl
	{
	public:
		static ::Il2CppArray<::WallDir>** StaticGet__allWallDirs()
		{
			return (::Il2CppArray<::WallDir>**)Il2CppClass::FromTypeDefinitionIndex(TransparentWallCtrlForHouse_TypeDefinitionIndex)->GetStaticField(0x7A90, 2);
		}
		::System::Single angleThreshold; // 0xF0
		::System::Single backWallAngleThreshold; // 0xF4
		::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>* _ditherCandidates; // 0xF8
		::UnityEngine::Transform* _cameraTransform; // 0x100
		::System::Single _cosAngleThreshold; // 0x108
		::System::Single _cosBackWallAngleThreshold; // 0x10C
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::WallDir>* _objToDirMap; // 0x110
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::ABBA60A23474E14D*>* _objToExpressionMap; // 0x118
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::UnityEngine::Vector3>* _objCenterCache; // 0x120
		::System::Collections::Generic::Dictionary_2<::WallDir, ::UnityEngine::Vector3>* _dirToNormalMap; // 0x128
		::System::Collections::Generic::HashSet_1<::WallDir>* _dirsToDitherCache; // 0x130
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::UInt64>* _entityCellsBuffer; // 0x138
		::Il2CppArray<::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*>* _entitiesToDitherBuffer; // 0x140
		::System::Int32 _currentEntitiesToDitherBufferIndex; // 0x148
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::RoomWallCtrlV3* _roomWallCtrlV3; // 0x150
		::miHoYo::HYG::PlaneManager* _planeManager; // 0x158

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE__CTOR_OFFSET))(this);
		}

		::System::Void FindEntitiesToDither(::System::Collections::Generic::HashSet_1<::WallDir>* F9ECFF6E603688B6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_FINDENTITIESTODITHER_OFFSET))(this, F9ECFF6E603688B6);
		}

		::System::Void RegisterObj(::UnityEngine::GameObject* E6305A864FEE47A4, ::System::String* F08D0B00C6DCD9EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_REGISTEROBJ_OFFSET))(this, E6305A864FEE47A4, F08D0B00C6DCD9EA);
		}

		::System::Void SwapEntitiesToDitherBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_SWAPENTITIESTODITHERBUFFER_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* get_LastFrameEntitiesToDither()
		{
			return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_GET_LASTFRAMEENTITIESTODITHER_OFFSET))(this);
		}

		::System::Void UpdateEntitiesVisibility(::System::Collections::Generic::HashSet_1<::WallDir>* F9ECFF6E603688B6, ::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEENTITIESVISIBILITY_OFFSET))(this, F9ECFF6E603688B6, FC89B01B6F8D9542);
		}

		::System::Void CheckDirectionsForDithering(::System::Collections::Generic::HashSet_1<::WallDir>* F9ECFF6E603688B6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_CHECKDIRECTIONSFORDITHERING_OFFSET))(this, F9ECFF6E603688B6);
		}

		::System::Void CheckDirectionDither(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_CHECKDIRECTIONDITHER_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_INIT_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* get_CurFrameEntitiesToDither()
		{
			return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_GET_CURFRAMEENTITIESTODITHER_OFFSET))(this);
		}

		::System::Void UpdateDirectionVisibility(::System::Collections::Generic::HashSet_1<::WallDir>* F9ECFF6E603688B6, ::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEDIRECTIONVISIBILITY_OFFSET))(this, F9ECFF6E603688B6, FC89B01B6F8D9542);
		}

		::System::Void __iFixBaseProxy_UpdateWallAndRoomTransparency(::System::Nullable_1<::System::Single> BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE___IFIXBASEPROXY_UPDATEWALLANDROOMTRANSPARENCY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UpdateWallAndRoomTransparency(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEWALLANDROOMTRANSPARENCY_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void CacheObjectCenter(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_CACHEOBJECTCENTER_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean ShouldDither(::UnityEngine::GameObject* E6305A864FEE47A4, ::UnityEngine::Vector3 BA660324B03263C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_SHOULDDITHER_OFFSET))(this, E6305A864FEE47A4, BA660324B03263C1);
		}

		::System::Void __iFixBaseProxy_RegisterObj(::UnityEngine::GameObject* BB578268137759BE, ::System::String* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE___IFIXBASEPROXY_REGISTEROBJ_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void UpdateComplexExpressionObjects(::System::Collections::Generic::HashSet_1<::WallDir>* F9ECFF6E603688B6, ::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATECOMPLEXEXPRESSIONOBJECTS_OFFSET))(this, F9ECFF6E603688B6, FC89B01B6F8D9542);
		}

		::System::Void UpdateEntitiesDitherEffect(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_UPDATEENTITIESDITHEREFFECT_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void CollectDitherCandidates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRLFORHOUSE_COLLECTDITHERCANDIDATES_OFFSET))(this);
		}
	};
}
