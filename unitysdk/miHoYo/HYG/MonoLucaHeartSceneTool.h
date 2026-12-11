#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoHYGCameraWrapper;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace XLua { class LuaFunction; }
namespace miHoYo::HYG { class BindingPointTool; }

#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_ANIMATIONENDTRIGGER_OFFSET UNITYSDK_OFFSET(0x8DA8D40)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0x8DA9550)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_CHANGECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x8DA8F90)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_CLEARSLOT_OFFSET UNITYSDK_OFFSET(0x8DA78B0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_FINDSLOT_OFFSET UNITYSDK_OFFSET(0x8DA6370)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_GETSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0x8DA6880)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_GETSLOTSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0x8DA83B0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_GETTABNAMEPOINTSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0x8DA90C0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDEEMPTYLUCAPREFAB_OFFSET UNITYSDK_OFFSET(0x8DA91D0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDENPC_OFFSET UNITYSDK_OFFSET(0x8DA5F50)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDETRACKS_OFFSET UNITYSDK_OFFSET(0x8DA6500)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDETRACK_OFFSET UNITYSDK_OFFSET(0x8DA6FB0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x8DA80E0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_LOADENTITY_OFFSET UNITYSDK_OFFSET(0x8DA8EF0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_ONCLICKHANDLER_OFFSET UNITYSDK_OFFSET(0x8DA7160)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8DA7B20)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x8DA9690)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYEQUIPEFFECT_OFFSET UNITYSDK_OFFSET(0x8DA92E0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x8DA9C90)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0x8DA6D10)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYUNLOCKPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x8DA8480)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SELECTTRACK_OFFSET UNITYSDK_OFFSET(0x8DA66D0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SETEMPTYLUCAPREFAB_OFFSET UNITYSDK_OFFSET(0x8DA6AD0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SETLINKEFFECT_OFFSET UNITYSDK_OFFSET(0x8DA8890)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SETLUCAPREFAB_OFFSET UNITYSDK_OFFSET(0x8DA8530)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWEDITPAGESLOTLUCA_OFFSET UNITYSDK_OFFSET(0x8DA7C60)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWEDITPAGE_OFFSET UNITYSDK_OFFSET(0x8DA77A0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWMAINPAGESLOTLUCA_OFFSET UNITYSDK_OFFSET(0x8DA5E40)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWNPC_OFFSET UNITYSDK_OFFSET(0x8DA6A30)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWTRACKS_OFFSET UNITYSDK_OFFSET(0x8DA61A0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWTRACK_OFFSET UNITYSDK_OFFSET(0x8DA5FF0)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_TRYADDANIMATIONENDEVENT_OFFSET UNITYSDK_OFFSET(0x8DA7D70)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8DA9A80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLucaHeartSceneTool_TypeDefinitionIndex = 21271;

	class MonoLucaHeartSceneTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MonoHYGCameraWrapper* CameraWeapper; // 0x20
		::UnityEngine::Animation* Animation; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* Tracks; // 0x30
		::UnityEngine::Transform* EmptyLucaPrefab; // 0x38
		::UnityEngine::Transform* EquipEffect; // 0x40
		::UnityEngine::Transform* UnlockEffect; // 0x48
		::UnityEngine::Transform* LinkEffect; // 0x50
		::UnityEngine::Transform* CenterStar; // 0x58
		::System::String* EntityIdleAnimStateName; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::String*, ::XLua::LuaFunction*>* _animationCallbacks; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* TabNamePoint; // 0x70
		::miHoYo::HYG::BindingPointTool* BindingPointTool; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* _lucaPrefabLoadHandler; // 0x80
		::UnityEngine::Transform* _npcRoot; // 0x88
		::UnityEngine::Transform* _characterRootTrans; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL__CTOR_OFFSET))(this);
		}

		::System::Void ShowMainPageSlotLuca()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWMAINPAGESLOTLUCA_OFFSET))(this);
		}

		::System::Void HideNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDENPC_OFFSET))(this);
		}

		::System::Void ShowTrack(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWTRACK_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ShowTracks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWTRACKS_OFFSET))(this);
		}

		::UnityEngine::Transform* FindSlot(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_FINDSLOT_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F);
		}

		::System::Void HideTracks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDETRACKS_OFFSET))(this);
		}

		::System::Void SelectTrack(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SELECTTRACK_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Vector2 GetScreenPosition(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_GETSCREENPOSITION_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Void ShowNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWNPC_OFFSET))(this);
		}

		::System::Void SetEmptyLucaPrefab(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SETEMPTYLUCAPREFAB_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F);
		}

		::System::Void PlayUnlockEffect(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYUNLOCKEFFECT_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F, B3D271288425E9AB);
		}

		::System::Void HideTrack(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDETRACK_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnClickHandler(::UnityEngine::Vector2 B0A20994A36D8C84)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_ONCLICKHANDLER_OFFSET))(this, B0A20994A36D8C84);
		}

		::System::Void ShowEditPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWEDITPAGE_OFFSET))(this);
		}

		::System::Boolean ClearSlot(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_CLEARSLOT_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_ONDESTROY_OFFSET))(this);
		}

		::System::Void ShowEditPageSlotLuca()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SHOWEDITPAGESLOTLUCA_OFFSET))(this);
		}

		::System::Void TryAddAnimationEndEvent(::System::String* F76087EBB39C3C8F, ::System::String* E42EBEB725F0143B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_TRYADDANIMATIONENDEVENT_OFFSET))(this, F76087EBB39C3C8F, E42EBEB725F0143B);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_LATEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetSlotScreenPosition(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_GETSLOTSCREENPOSITION_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F);
		}

		::System::Void PlayUnlockPerformance(::System::UInt64 F91819856C862CCF, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYUNLOCKPERFORMANCE_OFFSET))(this, F91819856C862CCF, B3D271288425E9AB);
		}

		::System::Void SetLucaPrefab(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F, ::System::UInt32 B99797412924141D, ::System::Boolean EF315598C09B0BCE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SETLUCAPREFAB_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F, B99797412924141D, EF315598C09B0BCE);
		}

		::System::Void AnimationEndTrigger(::System::String* E42EBEB725F0143B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_ANIMATIONENDTRIGGER_OFFSET))(this, E42EBEB725F0143B);
		}

		::System::Void LoadEntity(::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_LOADENTITY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void ChangeCameraState(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_CHANGECAMERASTATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::UnityEngine::Vector2 GetTabNamePointScreenPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_GETTABNAMEPOINTSCREENPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void HideEmptyLucaPrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_HIDEEMPTYLUCAPREFAB_OFFSET))(this);
		}

		::System::Void PlayEquipEffect(::System::Int32 A30A48BD452BC31D, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYEQUIPEFFECT_OFFSET))(this, A30A48BD452BC31D, ECA37EE6E340211F);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_AWAKE_OFFSET))(this);
		}

		::System::Void SetLinkEffect(::UnityEngine::Transform* E4756C96E276C99E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_SETLINKEFFECT_OFFSET))(this, E4756C96E276C99E);
		}

		::System::Void PlayAnimation(::System::String* F76087EBB39C3C8F, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYANIMATION_OFFSET))(this, F76087EBB39C3C8F, B3D271288425E9AB);
		}

		::System::Void PlayPerformance(::System::UInt64 F91819856C862CCF, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_PLAYPERFORMANCE_OFFSET))(this, F91819856C862CCF, B3D271288425E9AB);
		}
	};
}
