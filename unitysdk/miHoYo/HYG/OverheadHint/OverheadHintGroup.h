#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/TargetTrackingType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class B60D00EB7FF0F7BD;
namespace DG::Tweening { class Tweener; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::OverheadHint { class OverheadHintComponentAarrow; }
namespace miHoYo::HYG::OverheadHint { class OverheadHintItem; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_ADDHINT_OFFSET UNITYSDK_OFFSET(0xB0AA8A0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_CHECKHINTITEMSTATE_OFFSET UNITYSDK_OFFSET(0xB0A9940)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_CLOSE_OFFSET UNITYSDK_OFFSET(0xB0A5A20)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_DITHER_OFFSET UNITYSDK_OFFSET(0xB0A8E80)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETALLCHILDGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0xB0A5E80)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETCHILDINGROUP_OFFSET UNITYSDK_OFFSET(0xB0A9DE0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETGROUPOFFSETY_OFFSET UNITYSDK_OFFSET(0xB0A9D40)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETHINTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xB0A9440)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETTRANSFORMATPATH_OFFSET UNITYSDK_OFFSET(0xB0A6590)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xB0AA560)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_PLAYERENTITY_OFFSET UNITYSDK_OFFSET(0xB0A8870)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_PLAYERPOS_OFFSET UNITYSDK_OFFSET(0xB0A8E30)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xB0A86F0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_TRARGETPOS_OFFSET UNITYSDK_OFFSET(0xB0A89C0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xB0A96A0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_KILLPOSEOFFSETTWEEN_OFFSET UNITYSDK_OFFSET(0xB0A5490)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REFRESHHINTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xB0A8F40)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REFRESHORDEROFFSET_OFFSET UNITYSDK_OFFSET(0xB0A5820)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REFRESHORDER_OFFSET UNITYSDK_OFFSET(0xB0A9B40)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REMOVEHINTITEM_OFFSET UNITYSDK_OFFSET(0xB0A5600)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REMOVEHINT_OFFSET UNITYSDK_OFFSET(0xB0AA470)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_RESETDATA_OFFSET UNITYSDK_OFFSET(0xB0AAC00)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_RESETGROUPOFFSETY_OFFSET UNITYSDK_OFFSET(0xB0A5540)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_RESETPOSEOFFSET_OFFSET UNITYSDK_OFFSET(0xB0A5030)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_SETALLHINTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xB0A9C00)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_SETHINTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xB0AA570)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xB0A6790)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_TRYSETHINTTRACKINGTYPE_OFFSET UNITYSDK_OFFSET(0xB0A5D20)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_UNDITHER_OFFSET UNITYSDK_OFFSET(0xB0AAB60)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_UPDATEPOS_OFFSET UNITYSDK_OFFSET(0xB0A67A0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A9BF0)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintGroup_TypeDefinitionIndex = 6149;

	class OverheadHintGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _lstDicKey; // 0x10
		::miHoYo::HYG::OverheadHint::OverheadHintComponentAarrow* _taskTrackArrowComponentCache; // 0x18
		::DG::Tweening::Tweener* _poseOffsetTween; // 0x20
		::UnityEngine::RectTransform* _taskTrackRect; // 0x28
		::miHoYo::HYG::OverheadHint::OverheadHintComponentAarrow* _currentItemArrowCompCache; // 0x30
		::miHoYo::HYG::OverheadHint::OverheadHintComponentAarrow* _importantBubbleArrowComponentCache; // 0x38
		::UnityEngine::RectTransform* _bubbleRect; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::OverheadHint::OverheadHintItem*>* _dicOverheadHint; // 0x48
		::miHoYo::HYG::OverheadHint::OverheadHintItem* _taskTrackItemCache; // 0x50
		::B60D00EB7FF0F7BD* _Manager_k__BackingField; // 0x58
		::miHoYo::HYG::OverheadHint::OverheadHintItem* _importantBubbleItemCache; // 0x60
		::miHoYo::HYG::OverheadHint::OverheadHintItem* _hintItemCache; // 0x68
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Tuple_2<::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::UInt32>*>*>* _dicIndexMapObjAndRT; // 0x70
		::System::Int32 _curMaxHintOrder; // 0x78
		::miHoYo::HYG::HTransform _targetHTransform; // 0x7C
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _targetEntity; // 0xA8
		::System::Boolean _isDithered; // 0xB8
		::System::Byte _padding1[0x3];
		::System::Single _maxDistance; // 0xBC
		::System::Single _uiOffsetX; // 0xC0
		::System::Single _groupOffsetY; // 0xC4
		::UnityEngine::Vector3 _playerPos; // 0xC8
		::UnityEngine::Vector3 _poseOffset; // 0xD4
		::miHoYo::HYG::Entities::Entity _playerEntity; // 0xE0
		::System::UInt64 guid; // 0xF0
		::UnityEngine::Vector3 _poseOffsetTarget; // 0xF8
		::System::Single _uiOffsetY; // 0x104
		::System::Single _uix; // 0x108
		::System::Single _uiy; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP__CTOR_OFFSET))(this);
		}

		::System::Void ResetPoseOffset(::UnityEngine::Vector3 A91261FF1CA317FD, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::Ease F70215200B51D233)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_RESETPOSEOFFSET_OFFSET))(this, A91261FF1CA317FD, AFD5C6E23FE127FA, F70215200B51D233);
		}

		::System::Void ResetGroupOffsetY(::System::Single F26FAF9DA41F6384)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_RESETGROUPOFFSETY_OFFSET))(this, F26FAF9DA41F6384);
		}

		::System::Void RemoveHintItem(::System::Int32 A49D34EC4D431153, ::System::Int32 B299293FB341ED5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REMOVEHINTITEM_OFFSET))(this, A49D34EC4D431153, B299293FB341ED5A);
		}

		::System::Boolean TrySetHintTrackingType(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::OverheadHint::TargetTrackingType E726BC8206704B03)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::OverheadHint::TargetTrackingType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_TRYSETHINTTRACKINGTYPE_OFFSET))(this, A49D34EC4D431153, E726BC8206704B03);
		}

		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GetAllChildGameObjects(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* F3750C4E81B54C2E, ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*& AD3D103E5F03CD75)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETALLCHILDGAMEOBJECTS_OFFSET))(this, EF161BAA3C9EB0E2, F3750C4E81B54C2E, AD3D103E5F03CD75);
		}

		::System::Void set_Manager(::B60D00EB7FF0F7BD* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::B60D00EB7FF0F7BD*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_SET_MANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdatePos(::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::UInt32>*& A4717A9474C28359, ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*& AD3D103E5F03CD75)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::UInt32>*&, ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_UPDATEPOS_OFFSET))(this, A4717A9474C28359, AD3D103E5F03CD75);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_CLOSE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_PlayerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_PLAYERENTITY_OFFSET))(this);
		}

		::System::Void KillPoseOffsetTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_KILLPOSEOFFSETTWEEN_OFFSET))(this);
		}

		::System::Void Dither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_DITHER_OFFSET))(this);
		}

		::System::Void RefreshHintShowState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REFRESHHINTSHOWSTATE_OFFSET))(this);
		}

		::System::Void Init(::B60D00EB7FF0F7BD* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::B60D00EB7FF0F7BD*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_INIT_OFFSET))(this, E2A7541B53137C75);
		}

		::System::Boolean CheckHintItemState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_CHECKHINTITEMSTATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_TrargetPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_TRARGETPOS_OFFSET))(this);
		}

		::UnityEngine::Transform* GetTransformAtPath(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETTRANSFORMATPATH_OFFSET))(this, EF161BAA3C9EB0E2, F3750C4E81B54C2E);
		}

		::System::Void RefreshOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REFRESHORDER_OFFSET))(this);
		}

		::System::Void SetAllHintShowState(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_SETALLHINTSHOWSTATE_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Single GetGroupOffsetY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETGROUPOFFSETY_OFFSET))(this);
		}

		::System::Void GetChildInGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETCHILDINGROUP_OFFSET))(this);
		}

		::System::Void RemoveHint(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REMOVEHINT_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Vector3 get_PlayerPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_PLAYERPOS_OFFSET))(this);
		}

		::B60D00EB7FF0F7BD* get_Manager()
		{
			return ((::B60D00EB7FF0F7BD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_MANAGER_OFFSET))(this);
		}

		::System::Void RefreshOrderOffset(::System::Boolean F67ED8D6AA63C167)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_REFRESHORDEROFFSET_OFFSET))(this, F67ED8D6AA63C167);
		}

		::miHoYo::HYG::Entities::Entity get_TargetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GET_TARGETENTITY_OFFSET))(this);
		}

		::System::Void SetHintShowState(::System::Int32 A49D34EC4D431153, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_SETHINTSHOWSTATE_OFFSET))(this, A49D34EC4D431153, F640D4A0E765E77E);
		}

		::System::Void AddHint(::System::Int32 A49D34EC4D431153, ::UnityEngine::RectTransform* AFB154AEAAB7A149, ::System::Single BBF2A41A269E89BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_ADDHINT_OFFSET))(this, A49D34EC4D431153, AFB154AEAAB7A149, BBF2A41A269E89BB);
		}

		::System::Void Undither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_UNDITHER_OFFSET))(this);
		}

		::System::Void ResetData(::System::UInt64 FFD02C3754DD2B09, ::System::Single EDA97244DA03F35B, ::System::Single F66467BF97C35941, ::System::Single FC4B801292145464)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_RESETDATA_OFFSET))(this, FFD02C3754DD2B09, EDA97244DA03F35B, F66467BF97C35941, FC4B801292145464);
		}

		::System::Boolean GetHintShowState(::System::Int32 BE0EB34BCD278916)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP_GETHINTSHOWSTATE_OFFSET))(this, BE0EB34BCD278916);
		}
	};
}
