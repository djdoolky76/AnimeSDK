#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/WallDir.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class AA1581128F63BD8B;
class ABBA60A23474E14D;
class AE5B0A0EC3B0236C;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class DirGameObjectsPair; }
namespace miHoYo::HYG { class RoomFloor; }
namespace miHoYo::HYG { class RoomGroup; }
namespace miHoYo::HYG { class WallDirTransparentWallPair; }

#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ADDEVENTLISTENERS_OFFSET UNITYSDK_OFFSET(0xC570A30)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ADDNPCVISIBILITYINFO_OFFSET UNITYSDK_OFFSET(0xC572470)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_CANBESETASACTIVEUNIT_OFFSET UNITYSDK_OFFSET(0xC571320)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_DEINIT_OFFSET UNITYSDK_OFFSET(0xC570E60)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_DITHERCOMPLEXDIRTRANSCTRLOBJS_OFFSET UNITYSDK_OFFSET(0xC56F900)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_FORCEREINIT_OFFSET UNITYSDK_OFFSET(0xC573460)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_GETTOGGLEBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xC5732B0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_GETVISIBILITYRELATEDUNITS_OFFSET UNITYSDK_OFFSET(0xC572D50)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xC573910)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_GET_INITED_OFFSET UNITYSDK_OFFSET(0xC574540)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_GET_ISTRANSPARENTCTRLON_OFFSET UNITYSDK_OFFSET(0xC573920)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_INITDIRISSHOWDIC_OFFSET UNITYSDK_OFFSET(0xC570100)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_INITPLAYERTRANSIFNEEDED_OFFSET UNITYSDK_OFFSET(0xC56F020)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_INITREGISTEROBJS_OFFSET UNITYSDK_OFFSET(0xC570330)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_INIT_OFFSET UNITYSDK_OFFSET(0xC56FC50)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ISINSAMEGROUP_OFFSET UNITYSDK_OFFSET(0xC5735C0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ISOBJECTINCURRENTUNIT_OFFSET UNITYSDK_OFFSET(0xC575750)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xC572680)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ONINACTIVATED_OFFSET UNITYSDK_OFFSET(0xC574560)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_ONTRANSPARENTENTITYREGISTERED_OFFSET UNITYSDK_OFFSET(0xC573200)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_PROCESSHIERARCHYANDREGDIRRENDERERS_OFFSET UNITYSDK_OFFSET(0xC5713E0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERDIRGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0xC570550)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTEROBJ_1_OFFSET UNITYSDK_OFFSET(0xC575660)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTEROBJ_OFFSET UNITYSDK_OFFSET(0xC574CE0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERORPHANEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xC572720)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERRENDERERSUNDERTRANSFORM_1_OFFSET UNITYSDK_OFFSET(0xC571730)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERRENDERERSUNDERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC571BF0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REINIT_OFFSET UNITYSDK_OFFSET(0xC573060)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REMOVECOLLIDERSONCURTAINS_OFFSET UNITYSDK_OFFSET(0xC5708A0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REMOVEEVENTLISTENERS_OFFSET UNITYSDK_OFFSET(0xC570F30)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_REMOVENPCVISIBILITYINFO_OFFSET UNITYSDK_OFFSET(0xC5739E0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SETALLCURTAINSVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC574A80)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SETDIRVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC56F220)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SETNPCVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC572A30)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC56FFB0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SET_GROUP_OFFSET UNITYSDK_OFFSET(0xC574550)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SET_INITED_OFFSET UNITYSDK_OFFSET(0xC5731F0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SET_ISTRANSPARENTCTRLON_OFFSET UNITYSDK_OFFSET(0xC574C90)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_SHOWALWAYSVISIBLEUNITS_OFFSET UNITYSDK_OFFSET(0xC571080)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_TOGGLEGLOBALTRANSPARENCY_OFFSET UNITYSDK_OFFSET(0xC5737A0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_UNREGISTEROBJ_OFFSET UNITYSDK_OFFSET(0xC570B80)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_UPDATEASACTIVEINTERNAL_OFFSET UNITYSDK_OFFSET(0xC572C50)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_UPDATEASACTIVE_OFFSET UNITYSDK_OFFSET(0xC572BB0)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_UPDATEWALLANDROOMTRANSPARENCY_OFFSET UNITYSDK_OFFSET(0xC56E380)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL__CCTOR_OFFSET UNITYSDK_OFFSET(0xC571F10)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xC573AD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TransparentWallCtrl_TypeDefinitionIndex = 13216;

	class TransparentWallCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::WallDir>** StaticGet_DirStrToDirDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::WallDir>**)Il2CppClass::FromTypeDefinitionIndex(TransparentWallCtrl_TypeDefinitionIndex)->GetStaticField(0x7A78, 2);
		}
		static ::Il2CppArray<::WallDir>** StaticGet__allWallDirs()
		{
			return (::Il2CppArray<::WallDir>**)Il2CppClass::FromTypeDefinitionIndex(TransparentWallCtrl_TypeDefinitionIndex)->GetStaticField(0x7A80, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::WallDir, ::System::String*>** StaticGet_DirNames()
		{
			return (::System::Collections::Generic::Dictionary_2<::WallDir, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TransparentWallCtrl_TypeDefinitionIndex)->GetStaticField(0x7A88, 2);
		}
		::UnityEngine::GameObject* rootObj; // 0x20
		::System::Single hideAngle; // 0x28
		::System::Single ceilingHideAngle; // 0x2C
		::System::Single fadeTime; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::WallDirTransparentWallPair*>* dirRoomList; // 0x38
		::miHoYo::HYG::RoomFloor* floor; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DirGameObjectsPair*>* dirGameObjectsPairs; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* curtains; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::TransparentWallCtrl*>* alwaysVisibleUnits; // 0x58
		::UnityEngine::Vector3 _cameraRay; // 0x60
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::WallDir, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* _dirTransCtrlObjDic; // 0x70
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::ABBA60A23474E14D*>* _complexDirTransCtrlObjDic; // 0x78
		::System::Collections::Generic::Dictionary_2<::WallDir, ::System::Boolean>* _dirIsShowDic; // 0x80
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Boolean>* _complexDirObjIsShowDic; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _transCtrlObjList; // 0x90
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _nonTransCtrlObjList; // 0x98
		::System::Collections::Generic::List_1<::AE5B0A0EC3B0236C*>* _npcVisibilityInfoList; // 0xA0
		::System::Boolean _needsFullDitherRefresh; // 0xA8
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::RoomGroup* _Group_k__BackingField; // 0xB0
		::miHoYo::HYG::Entities::Entity _playerEntity; // 0xB8
		::System::Boolean _isTransparentCtrlOn; // 0xC8
		::System::Boolean isCurrentRoom; // 0xC9
		::System::Boolean _isRoomLevelVisible; // 0xCA
		::System::Boolean _isTransCtrlObjVisible; // 0xCB
		::System::Boolean _isNonTransCtrlObjAndEntityVisible; // 0xCC
		::System::Byte _padding3[0x3];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Vector3>* _dirs; // 0xD0
		::System::Boolean _Inited_k__BackingField; // 0xD8
		::System::Byte _padding4[0x7];
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* _processedRenderers; // 0xE0
		::System::Collections::Generic::HashSet_1<::WallDir>* _hiddenDirsCache; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL__CTOR_OFFSET))(this);
		}

		::System::Void UpdateWallAndRoomTransparency(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_UPDATEWALLANDROOMTRANSPARENCY_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_INIT_OFFSET))(this);
		}

		::System::Void UnregisterObj(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_UNREGISTEROBJ_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void DeInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_DEINIT_OFFSET))(this);
		}

		::System::Void ShowAlwaysVisibleUnits(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SHOWALWAYSVISIBLEUNITS_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void ProcessHierarchyAndRegDirRenderers(::UnityEngine::Transform* E8EE855F8FC58C4C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_PROCESSHIERARCHYANDREGDIRRENDERERS_OFFSET))(this, E8EE855F8FC58C4C);
		}

		::System::Void RegisterRenderersUnderTransform(::UnityEngine::Transform* A03CF09446680DD7, ::ABBA60A23474E14D* ACC30D01C2E65AB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::ABBA60A23474E14D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERRENDERERSUNDERTRANSFORM_OFFSET))(this, A03CF09446680DD7, ACC30D01C2E65AB4);
		}

		::System::Void AddEventListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ADDEVENTLISTENERS_OFFSET))(this);
		}

		::System::Void AddNpcVisibilityInfo(::AE5B0A0EC3B0236C* A7D29CD65CF57EDE)
		{
			return ((::System::Void(*)(::PVOID, ::AE5B0A0EC3B0236C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ADDNPCVISIBILITYINFO_OFFSET))(this, A7D29CD65CF57EDE);
		}

		::System::Void InitRegisterObjs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_INITREGISTEROBJS_OFFSET))(this);
		}

		::System::Void SetVisibility(::System::Boolean B9AC478786C07E7B, ::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SETVISIBILITY_OFFSET))(this, B9AC478786C07E7B, FC89B01B6F8D9542);
		}

		::System::Void UpdateAsActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_UPDATEASACTIVE_OFFSET))(this);
		}

		::System::Void DitherComplexDirTransCtrlObjs(::System::Collections::Generic::HashSet_1<::WallDir>* A454D59C6BF00C2F, ::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_DITHERCOMPLEXDIRTRANSCTRLOBJS_OFFSET))(this, A454D59C6BF00C2F, FC89B01B6F8D9542);
		}

		::System::Collections::Generic::List_1<::AA1581128F63BD8B*>* GetVisibilityRelatedUnits()
		{
			return ((::System::Collections::Generic::List_1<::AA1581128F63BD8B*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_GETVISIBILITYRELATEDUNITS_OFFSET))(this);
		}

		::System::Void Reinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REINIT_OFFSET))(this);
		}

		::System::Void set_Inited(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SET_INITED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnTransparentEntityRegistered(::System::UInt64 FACD45542242DFC4, ::System::String* EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ONTRANSPARENTENTITYREGISTERED_OFFSET))(this, FACD45542242DFC4, EB43923D60F530A4);
		}

		::System::String* GetToggleButtonText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_GETTOGGLEBUTTONTEXT_OFFSET))(this);
		}

		::System::Void RegisterDirGameObjects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERDIRGAMEOBJECTS_OFFSET))(this);
		}

		::System::Void ForceReinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_FORCEREINIT_OFFSET))(this);
		}

		::System::Boolean IsInSameGroup(::miHoYo::HYG::TransparentWallCtrl* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::TransparentWallCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ISINSAMEGROUP_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void InitDirIsShowDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_INITDIRISSHOWDIC_OFFSET))(this);
		}

		::System::Void ToggleGlobalTransparency()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_TOGGLEGLOBALTRANSPARENCY_OFFSET))(this);
		}

		::miHoYo::HYG::RoomGroup* get_Group()
		{
			return ((::miHoYo::HYG::RoomGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_GET_GROUP_OFFSET))(this);
		}

		::System::Boolean CanBeSetAsActiveUnit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_CANBESETASACTIVEUNIT_OFFSET))(this);
		}

		::System::Void UpdateAsActiveInternal(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_UPDATEASACTIVEINTERNAL_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void RemoveEventListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REMOVEEVENTLISTENERS_OFFSET))(this);
		}

		::System::Void SetNpcVisibility(::System::Boolean B9AC478786C07E7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SETNPCVISIBILITY_OFFSET))(this, B9AC478786C07E7B);
		}

		::System::Void RemoveNpcVisibilityInfo(::AE5B0A0EC3B0236C* A7D29CD65CF57EDE)
		{
			return ((::System::Void(*)(::PVOID, ::AE5B0A0EC3B0236C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REMOVENPCVISIBILITYINFO_OFFSET))(this, A7D29CD65CF57EDE);
		}

		::System::Boolean get_IsTransparentCtrlOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_GET_ISTRANSPARENTCTRLON_OFFSET))(this);
		}

		::System::Boolean IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ISVISIBLE_OFFSET))(this);
		}

		::System::Boolean get_Inited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_GET_INITED_OFFSET))(this);
		}

		::System::Void RemoveCollidersOnCurtains()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REMOVECOLLIDERSONCURTAINS_OFFSET))(this);
		}

		::System::Void RegisterRenderersUnderTransform_1(::UnityEngine::Transform* A03CF09446680DD7, ::WallDir EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::WallDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERRENDERERSUNDERTRANSFORM_1_OFFSET))(this, A03CF09446680DD7, EB43923D60F530A4);
		}

		::System::Void set_Group(::miHoYo::HYG::RoomGroup* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RoomGroup*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SET_GROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnInactivated(::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ONINACTIVATED_OFFSET))(this, FC89B01B6F8D9542);
		}

		::System::Void SetAllCurtainsVisibility(::System::Boolean B9AC478786C07E7B, ::System::Boolean F0671292525957AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SETALLCURTAINSVISIBILITY_OFFSET))(this, B9AC478786C07E7B, F0671292525957AD);
		}

		::System::Void InitPlayerTransIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_INITPLAYERTRANSIFNEEDED_OFFSET))(this);
		}

		::System::Void set_IsTransparentCtrlOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SET_ISTRANSPARENTCTRLON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDirVisibility(::WallDir BCE7ABB9696C7107, ::System::Boolean F640D4A0E765E77E, ::System::Nullable_1<::System::Single> FC89B01B6F8D9542)
		{
			return ((::System::Void(*)(::PVOID, ::WallDir, ::System::Boolean, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_SETDIRVISIBILITY_OFFSET))(this, BCE7ABB9696C7107, F640D4A0E765E77E, FC89B01B6F8D9542);
		}

		::System::Void RegisterObj(::UnityEngine::GameObject* E6305A864FEE47A4, ::System::String* F08D0B00C6DCD9EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTEROBJ_OFFSET))(this, E6305A864FEE47A4, F08D0B00C6DCD9EA);
		}

		::System::Void RegisterObj_1(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTEROBJ_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsObjectInCurrentUnit(::Il2CppArray<::UnityEngine::RaycastHit>* A3CCDD72A34DAE04, ::System::Int32 BBADE8C0F6046688, ::System::Single& A68E86BA29CAD11C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_ISOBJECTINCURRENTUNIT_OFFSET))(this, A3CCDD72A34DAE04, BBADE8C0F6046688, A68E86BA29CAD11C);
		}

		::System::Void RegisterOrphanedRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_REGISTERORPHANEDRENDERERS_OFFSET))(this);
		}
	};
}
