#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"

class MOAAEKCPNBH;
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MOLEMOLE_HUDSTATESUBSYSTEM_BINDEVENTS_OFFSET UNITYSDK_OFFSET(0x16E645F0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_CASTHUDSUBSTATE_OFFSET UNITYSDK_OFFSET(0x16E632B0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_CLEARHUDSUBSTATECAST_OFFSET UNITYSDK_OFFSET(0x16E63390)
#define MOLEMOLE_HUDSTATESUBSYSTEM_GET_BASESTATE_OFFSET UNITYSDK_OFFSET(0x16E643A0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_GET_CURRENTHUDSTATE_OFFSET UNITYSDK_OFFSET(0x16E62EF0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x16E641E0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_ISBASESTATE_OFFSET UNITYSDK_OFFSET(0x16E63D90)
#define MOLEMOLE_HUDSTATESUBSYSTEM_NOTIFYIFCHANGED_OFFSET UNITYSDK_OFFSET(0x16E62E30)
#define MOLEMOLE_HUDSTATESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x16E643F0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E64CC0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_POPOVERLAY_OFFSET UNITYSDK_OFFSET(0x16E64300)
#define MOLEMOLE_HUDSTATESUBSYSTEM_PUSHOVERLAY_OFFSET UNITYSDK_OFFSET(0x16E64290)
#define MOLEMOLE_HUDSTATESUBSYSTEM_REGHUDSUBSTATECAST_OFFSET UNITYSDK_OFFSET(0x16E62F10)
#define MOLEMOLE_HUDSTATESUBSYSTEM_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x16E63430)
#define MOLEMOLE_HUDSTATESUBSYSTEM_SETBASESTATE_OFFSET UNITYSDK_OFFSET(0x16E63E50)
#define MOLEMOLE_HUDSTATESUBSYSTEM_SETINITIALSTATE_OFFSET UNITYSDK_OFFSET(0x16E64440)
#define MOLEMOLE_HUDSTATESUBSYSTEM_UNBINDEVENTS_OFFSET UNITYSDK_OFFSET(0x16E64FB0)
#define MOLEMOLE_HUDSTATESUBSYSTEM_UNREGHUDSUBSTATECAST_1_OFFSET UNITYSDK_OFFSET(0x16E63170)
#define MOLEMOLE_HUDSTATESUBSYSTEM_UNREGHUDSUBSTATECAST_OFFSET UNITYSDK_OFFSET(0x16E630E0)
#define MOLEMOLE_HUDSTATESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E65C80)
#define MOLEMOLE_HUDSTATESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16E65B40)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ISCOOPMODE_OFFSET UNITYSDK_OFFSET(0x16E63C90)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ONAVATARINOUTBATTLECHANGE_OFFSET UNITYSDK_OFFSET(0x16E65680)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ONCOOPREGIONPLAYCHANGE_OFFSET UNITYSDK_OFFSET(0x16E65960)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ONETHERSTRONGSTATEINOUT_OFFSET UNITYSDK_OFFSET(0x16E65900)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ONINOUTBANGBOO_OFFSET UNITYSDK_OFFSET(0x16E658A0)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ONMAINCHARACTERDIE_OFFSET UNITYSDK_OFFSET(0x16E65A20)
#define MOLEMOLE_HUDSTATESUBSYSTEM__ONSTREAMINGHUDSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x16E65A80)
#define MOLEMOLE_HUDSTATESUBSYSTEM__SETPARTNERDATEINPUTMUTE_OFFSET UNITYSDK_OFFSET(0x16E64DC0)
#define MOLEMOLE_HUDSTATESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x16E66040)
#define MOLEMOLE_HUDSTATESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E660D0)

namespace MoleMole
{
	inline static constexpr unsigned int HUDStateSubsystem_TypeDefinitionIndex = 85272;

	class HUDStateSubsystem
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::FDCPIHGJFAL>** StaticGet_BaseStates()
		{
			return (::System::Collections::Generic::HashSet_1<::FDCPIHGJFAL>**)Il2CppClass::FromTypeDefinitionIndex(HUDStateSubsystem_TypeDefinitionIndex)->GetStaticField(0x550F0);
		}
		static ::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::FDCPIHGJFAL>** StaticGet__coopStateMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::FDCPIHGJFAL>**)Il2CppClass::FromTypeDefinitionIndex(HUDStateSubsystem_TypeDefinitionIndex)->GetStaticField(0x550F8);
		}
		// static const ::System::String* PartnerDateInputTag; // 0x0
		::System::Action_1<::FDCPIHGJFAL>* OnChangeToSubState; // 0x10
		::System::Action_2<::FDCPIHGJFAL, ::FDCPIHGJFAL>* OnChangeToSubStateEx; // 0x18
		::MOAAEKCPNBH* _stateQueue; // 0x20
		::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::FDCPIHGJFAL>* _subStateCastMap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void NotifyIfChanged(::FDCPIHGJFAL last)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_NOTIFYIFCHANGED_OFFSET))(this, last);
		}

		::System::Void RegHUDSubStateCast(::FDCPIHGJFAL source, ::FDCPIHGJFAL target)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_REGHUDSUBSTATECAST_OFFSET))(this, source, target);
		}

		::System::Void UnRegHUDSubStateCast(::FDCPIHGJFAL source)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_UNREGHUDSUBSTATECAST_OFFSET))(this, source);
		}

		::System::Void UnRegHUDSubStateCast_1(::FDCPIHGJFAL source, ::FDCPIHGJFAL target)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_UNREGHUDSUBSTATECAST_1_OFFSET))(this, source, target);
		}

		::FDCPIHGJFAL CastHUDSubState(::FDCPIHGJFAL state)
		{
			return ((::FDCPIHGJFAL(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_CASTHUDSUBSTATE_OFFSET))(this, state);
		}

		::System::Void ClearHUDSubStateCast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_CLEARHUDSUBSTATECAST_OFFSET))(this);
		}

		::System::Void SetActive(::FDCPIHGJFAL state, ::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_SETACTIVE_OFFSET))(this, state, active);
		}

		::FDCPIHGJFAL get_CurrentHudState()
		{
			return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_GET_CURRENTHUDSTATE_OFFSET))(this);
		}

		::FDCPIHGJFAL get_BaseState()
		{
			return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_GET_BASESTATE_OFFSET))(this);
		}

		::System::Void SetBaseState(::FDCPIHGJFAL state)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_SETBASESTATE_OFFSET))(this, state);
		}

		::System::Void PushOverlay(::FDCPIHGJFAL state)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_PUSHOVERLAY_OFFSET))(this, state);
		}

		::System::Void PopOverlay(::FDCPIHGJFAL state)
		{
			return ((::System::Void(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_POPOVERLAY_OFFSET))(this, state);
		}

		::System::Boolean IsActive(::FDCPIHGJFAL state)
		{
			return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_ISACTIVE_OFFSET))(this, state);
		}

		::System::Boolean IsBaseState(::FDCPIHGJFAL state)
		{
			return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_ISBASESTATE_OFFSET))(this, state);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void SetInitialState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_SETINITIALSTATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean _isCoopMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ISCOOPMODE_OFFSET))(this);
		}

		::System::Void _OnAvatarInOutBattleChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ONAVATARINOUTBATTLECHANGE_OFFSET))(this, args);
		}

		::System::Void _OnInOutBangboo(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ONINOUTBANGBOO_OFFSET))(this, args);
		}

		::System::Void _OnEtherStrongStateInOut(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ONETHERSTRONGSTATEINOUT_OFFSET))(this, args);
		}

		::System::Void _OnCoopRegionPlayChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ONCOOPREGIONPLAYCHANGE_OFFSET))(this, args);
		}

		::System::Void _OnMainCharacterDie(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ONMAINCHARACTERDIE_OFFSET))(this, args);
		}

		::System::Void _OnStreamingHUDStateChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__ONSTREAMINGHUDSTATECHANGE_OFFSET))(this, args);
		}

		::System::Void BindEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_BINDEVENTS_OFFSET))(this);
		}

		::System::Void UnbindEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM_UNBINDEVENTS_OFFSET))(this);
		}

		::System::Void _SetPartnerDateInputMute(::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM__SETPARTNERDATEINPUTMUTE_OFFSET))(this, enable);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUDSTATESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
