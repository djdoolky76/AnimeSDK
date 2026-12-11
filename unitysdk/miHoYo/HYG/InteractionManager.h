#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionTarget.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractionButtonSlot.h"
#include "unitysdk/miHoYo/HYG/PickOpt.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace XLua { class LuaTable; }
namespace miHoYo::HYG { class InteractionManager_ButtonInfo; }
namespace miHoYo::HYG { class TagButtonInfo; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::UI { class CsUIUtil_LuaOptionListRetVal; }

#define MIHOYO_HYG_INTERACTIONMANAGER_ALWAYSSENDINTERACTSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xAC681A0)
#define MIHOYO_HYG_INTERACTIONMANAGER_BLOCKINTERACTBUTTON_OFFSET UNITYSDK_OFFSET(0xAC6AD70)
#define MIHOYO_HYG_INTERACTIONMANAGER_BUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0xAC69B50)
#define MIHOYO_HYG_INTERACTIONMANAGER_BUTTONTICK_OFFSET UNITYSDK_OFFSET(0xAC676D0)
#define MIHOYO_HYG_INTERACTIONMANAGER_CLEARALLBUTTON_OFFSET UNITYSDK_OFFSET(0xAC68F70)
#define MIHOYO_HYG_INTERACTIONMANAGER_FETCHBUTTONGUID_OFFSET UNITYSDK_OFFSET(0xAC6A610)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETADDEVENTID_OFFSET UNITYSDK_OFFSET(0xAC6A560)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETALLTARGETSCOPY_OFFSET UNITYSDK_OFFSET(0xAC686E0)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETALLTARGETSFORLUA_OFFSET UNITYSDK_OFFSET(0xAC6A6D0)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETALLTARGETS_OFFSET UNITYSDK_OFFSET(0xAC68900)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETBUTTONSLOTBYTAG_OFFSET UNITYSDK_OFFSET(0xAC66630)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETBUTTONSTYLEIDWHENINTERACTING_OFFSET UNITYSDK_OFFSET(0xAC6A460)
#define MIHOYO_HYG_INTERACTIONMANAGER_GETREMOVEEVENTID_OFFSET UNITYSDK_OFFSET(0xAC67D90)
#define MIHOYO_HYG_INTERACTIONMANAGER_GET_BLOCKINTERACTBUTTONCOUNT_OFFSET UNITYSDK_OFFSET(0xAC6AA70)
#define MIHOYO_HYG_INTERACTIONMANAGER_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xAC6A1A0)
#define MIHOYO_HYG_INTERACTIONMANAGER_GET_HARVESTINFOGUID_OFFSET UNITYSDK_OFFSET(0xAC67030)
#define MIHOYO_HYG_INTERACTIONMANAGER_GET_ISSHOWBUTTON_OFFSET UNITYSDK_OFFSET(0xAC69320)
#define MIHOYO_HYG_INTERACTIONMANAGER_GET_PRESSEDBUTTONID_OFFSET UNITYSDK_OFFSET(0xAC6AA80)
#define MIHOYO_HYG_INTERACTIONMANAGER_HARVESTPANELTICK_OFFSET UNITYSDK_OFFSET(0xAC656A0)
#define MIHOYO_HYG_INTERACTIONMANAGER_HASBUTTONINFOBYGUID_OFFSET UNITYSDK_OFFSET(0xAC6A8C0)
#define MIHOYO_HYG_INTERACTIONMANAGER_HIDEALLBUTTON_OFFSET UNITYSDK_OFFSET(0xAC674A0)
#define MIHOYO_HYG_INTERACTIONMANAGER_HIDEBUTTON_OFFSET UNITYSDK_OFFSET(0xAC66810)
#define MIHOYO_HYG_INTERACTIONMANAGER_HIDEINTERACTIONBUTTONBYID_OFFSET UNITYSDK_OFFSET(0xAC67380)
#define MIHOYO_HYG_INTERACTIONMANAGER_HIDEMUTUALLYEXCLUSIVEBUTTONS_OFFSET UNITYSDK_OFFSET(0xAC67150)
#define MIHOYO_HYG_INTERACTIONMANAGER_ISPLAYERMOVING_OFFSET UNITYSDK_OFFSET(0xAC65A60)
#define MIHOYO_HYG_INTERACTIONMANAGER_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xAC69200)
#define MIHOYO_HYG_INTERACTIONMANAGER_ONBUTTONCALLBACK_OFFSET UNITYSDK_OFFSET(0xAC69330)
#define MIHOYO_HYG_INTERACTIONMANAGER_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xAC68E40)
#define MIHOYO_HYG_INTERACTIONMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAC655F0)
#define MIHOYO_HYG_INTERACTIONMANAGER_ONINIT_OFFSET UNITYSDK_OFFSET(0xAC6ACC0)
#define MIHOYO_HYG_INTERACTIONMANAGER_QUERYBUTTONSLOT_OFFSET UNITYSDK_OFFSET(0xAC67040)
#define MIHOYO_HYG_INTERACTIONMANAGER_SENDINTERACTSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xAC65B10)
#define MIHOYO_HYG_INTERACTIONMANAGER_SETHARVESTBUTTONGUID_OFFSET UNITYSDK_OFFSET(0xAC6A0D0)
#define MIHOYO_HYG_INTERACTIONMANAGER_SET_PRESSEDBUTTONID_OFFSET UNITYSDK_OFFSET(0xAC6A1F0)
#define MIHOYO_HYG_INTERACTIONMANAGER_SHOULDSKIPCOOLDOWNCHECK_OFFSET UNITYSDK_OFFSET(0xAC699C0)
#define MIHOYO_HYG_INTERACTIONMANAGER_SHOWALLBUTTON_OFFSET UNITYSDK_OFFSET(0xAC6AA90)
#define MIHOYO_HYG_INTERACTIONMANAGER_SHOWBUTTON_OFFSET UNITYSDK_OFFSET(0xAC66A80)
#define MIHOYO_HYG_INTERACTIONMANAGER_SHOWINTERACTIONBUTTONONEFRAME_OFFSET UNITYSDK_OFFSET(0xAC6A200)
#define MIHOYO_HYG_INTERACTIONMANAGER_SHOWINTERACTIONBUTTON_OFFSET UNITYSDK_OFFSET(0xAC67E40)
#define MIHOYO_HYG_INTERACTIONMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xAC68D80)
#define MIHOYO_HYG_INTERACTIONMANAGER_TRYGETTAGBUTTONINFO_OFFSET UNITYSDK_OFFSET(0xAC68080)
#define MIHOYO_HYG_INTERACTIONMANAGER_TRYPROCESSHARVEST_OFFSET UNITYSDK_OFFSET(0xAC66290)
#define MIHOYO_HYG_INTERACTIONMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC69F50)
#define MIHOYO_HYG_INTERACTIONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6A030)
#define MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xAC68E30)
#define MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xAC65690)
#define MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAC691F0)
#define MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xAC6AE20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InteractionManager_TypeDefinitionIndex = 4703;

	class InteractionManager
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>** StaticGet__tagButtonSlotCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(InteractionManager_TypeDefinitionIndex)->GetStaticField(0xB1B0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_SkipCooldownCheckTags()
		{
			return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(InteractionManager_TypeDefinitionIndex)->GetStaticField(0xB1B8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet__mutuallyExclusiveButtonTypes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(InteractionManager_TypeDefinitionIndex)->GetStaticField(0xB1C0, 2);
		}
		static ::System::UInt64* StaticGet__buttonCount()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(InteractionManager_TypeDefinitionIndex)->GetStaticField(0x7A18, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _needShowButtonInfos; // 0x20
		::System::Collections::Generic::List_1<::System::UInt64>* _keysCache; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>* _targetCache; // 0x30
		::XLua::LuaTable* tableBuffer; // 0x38
		::System::Int32 _harvestTime; // 0x40
		::System::Int32 _lastCacheRetrievalTimeStamp; // 0x44
		::System::UInt64 _harvestInfoGuid; // 0x48
		::System::Boolean _isShowButton; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single _buttonCountDown; // 0x54
		::System::Int32 _blockInteractButton; // 0x58
		::System::Int32 _harvestInfoTime; // 0x5C
		::System::UInt64 _PressedButtonId_k__BackingField; // 0x60
		::System::UInt64 _harvestGuid; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void HarvestPanelTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_HARVESTPANELTICK_OFFSET))(this);
		}

		::System::Boolean IsPlayerMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ISPLAYERMOVING_OFFSET))(this);
		}

		::System::Void SendInteractShowType(::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96, ::System::String* F4DFA139DD4BE2BD, ::System::Action* E72EDA4EF58A5DCB, ::System::UInt64& F91819856C862CCF, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::PickOpt BF9A2017C2C9C7C6, ::System::Boolean A578AA9C3C16B253, ::System::Boolean F1510031D663E547, ::System::Int32 EFCF8273EDED17B3, ::System::UInt32 EA5FC88FE82C55B5, ::System::Nullable_1<::System::Single> A5DA7DC5C97FE450, ::System::Int32 A6F6A50F3E23CDE5, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_InteractShowType, ::System::String*, ::System::Action*, ::System::UInt64&, ::System::UInt64, ::miHoYo::HYG::PickOpt, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::Nullable_1<::System::Single>, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SENDINTERACTSHOWTYPE_OFFSET))(this, BCCE428E3DB09F96, F4DFA139DD4BE2BD, E72EDA4EF58A5DCB, F91819856C862CCF, E436AE464A35D3CF, BF9A2017C2C9C7C6, A578AA9C3C16B253, F1510031D663E547, EFCF8273EDED17B3, EA5FC88FE82C55B5, A5DA7DC5C97FE450, A6F6A50F3E23CDE5, AF861BD530DB4C30);
		}

		::System::UInt64 get_HarvestInfoGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GET_HARVESTINFOGUID_OFFSET))(this);
		}

		static ::miHoYo::HYG::InteractionManager_InteractionButtonSlot QueryButtonSlot(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::InteractionManager_InteractionButtonSlot(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_QUERYBUTTONSLOT_OFFSET))(AF861BD530DB4C30);
		}

		::System::Void HideMutuallyExclusiveButtons(::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::PickOpt BF9A2017C2C9C7C6, ::System::UInt64 F47759B732472827)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_InteractShowType, ::System::UInt64, ::miHoYo::HYG::PickOpt, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_HIDEMUTUALLYEXCLUSIVEBUTTONS_OFFSET))(this, BCCE428E3DB09F96, E436AE464A35D3CF, BF9A2017C2C9C7C6, F47759B732472827);
		}

		::System::Void HideInteractionButtonById(::System::UInt64 EDBD55BBF5CB51C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_HIDEINTERACTIONBUTTONBYID_OFFSET))(this, EDBD55BBF5CB51C6);
		}

		::System::Void HideAllButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_HIDEALLBUTTON_OFFSET))(this);
		}

		::System::Void ButtonTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_BUTTONTICK_OFFSET))(this);
		}

		::System::Void ShowInteractionButton(::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Action* B3D271288425E9AB, ::System::UInt64& F91819856C862CCF, ::miHoYo::HYG::Entities::Entity BF3AE327329CBD74, ::miHoYo::HYG::Entities::Entity BD04136AC50B9D23, ::System::Boolean A578AA9C3C16B253)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action*, ::System::UInt64&, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SHOWINTERACTIONBUTTON_OFFSET))(this, B6A9DB77EEDF49CF, B3D271288425E9AB, F91819856C862CCF, BF3AE327329CBD74, BD04136AC50B9D23, A578AA9C3C16B253);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>* GetAllTargetsCopy(::System::Int32 F2B2B9940910252A)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETALLTARGETSCOPY_OFFSET))(this, F2B2B9940910252A);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_TICK_OFFSET))(this);
		}

		::System::Void AlwaysSendInteractShowType(::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96, ::System::String* F4DFA139DD4BE2BD, ::System::Action* E72EDA4EF58A5DCB, ::System::Boolean F640D4A0E765E77E, ::System::UInt64& F91819856C862CCF, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::PickOpt BF9A2017C2C9C7C6, ::System::Boolean A578AA9C3C16B253, ::System::UInt32 EA5FC88FE82C55B5, ::System::Boolean F1510031D663E547, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_InteractShowType, ::System::String*, ::System::Action*, ::System::Boolean, ::System::UInt64&, ::System::UInt64, ::miHoYo::HYG::PickOpt, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ALWAYSSENDINTERACTSHOWTYPE_OFFSET))(this, BCCE428E3DB09F96, F4DFA139DD4BE2BD, E72EDA4EF58A5DCB, F640D4A0E765E77E, F91819856C862CCF, E436AE464A35D3CF, BF9A2017C2C9C7C6, A578AA9C3C16B253, EA5FC88FE82C55B5, F1510031D663E547, AF861BD530DB4C30);
		}

		::System::Void __iFixBaseProxy_OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET))(this);
		}

		::System::Void OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void HideButton(::miHoYo::HYG::InteractionManager_ButtonInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_ButtonInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_HIDEBUTTON_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ONACTIVATE_OFFSET))(this);
		}

		::System::Boolean get_IsShowButton()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GET_ISSHOWBUTTON_OFFSET))(this);
		}

		::System::Void OnButtonCallBack(::miHoYo::HYG::UI::CsUIUtil_LuaOptionListRetVal* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CsUIUtil_LuaOptionListRetVal*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ONBUTTONCALLBACK_OFFSET))(this, EE977A3E50412A09);
		}

		static ::System::Boolean TryGetTagButtonInfo(::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::miHoYo::HYG::TagButtonInfo*& A68F2D3C24D3B9BC)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::TagButtonInfo*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_TRYGETTAGBUTTONINFO_OFFSET))(B6A9DB77EEDF49CF, A68F2D3C24D3B9BC);
		}

		::System::Boolean TryProcessHarvest(::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96, ::System::String* F4DFA139DD4BE2BD, ::System::Action* E72EDA4EF58A5DCB, ::System::UInt64& F91819856C862CCF, ::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::PickOpt BF9A2017C2C9C7C6, ::System::Boolean A578AA9C3C16B253, ::System::UInt32 EA5FC88FE82C55B5, ::System::Nullable_1<::System::Single> A5DA7DC5C97FE450)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InteractionManager_InteractShowType, ::System::String*, ::System::Action*, ::System::UInt64&, ::System::UInt64, ::miHoYo::HYG::PickOpt, ::System::Boolean, ::System::UInt32, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_TRYPROCESSHARVEST_OFFSET))(this, BCCE428E3DB09F96, F4DFA139DD4BE2BD, E72EDA4EF58A5DCB, F91819856C862CCF, E436AE464A35D3CF, BF9A2017C2C9C7C6, A578AA9C3C16B253, EA5FC88FE82C55B5, A5DA7DC5C97FE450);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>* GetAllTargets()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionTarget>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETALLTARGETS_OFFSET))(this);
		}

		::System::Void set_PressedButtonId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SET_PRESSEDBUTTONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::miHoYo::HYG::InteractionManager_InteractionButtonSlot GetButtonSlotByTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::InteractionManager_InteractionButtonSlot(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETBUTTONSLOTBYTAG_OFFSET))(AF861BD530DB4C30);
		}

		::System::Void ShowInteractionButtonOneFrame(::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Action* B3D271288425E9AB, ::System::UInt64& F91819856C862CCF, ::miHoYo::HYG::Entities::Entity BF3AE327329CBD74, ::miHoYo::HYG::Entities::Entity BD04136AC50B9D23, ::System::Boolean A578AA9C3C16B253)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action*, ::System::UInt64&, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SHOWINTERACTIONBUTTONONEFRAME_OFFSET))(this, B6A9DB77EEDF49CF, B3D271288425E9AB, F91819856C862CCF, BF3AE327329CBD74, BD04136AC50B9D23, A578AA9C3C16B253);
		}

		::System::Void ShowButton(::miHoYo::HYG::InteractionManager_ButtonInfo* B3024CD6CFE45067, ::System::Boolean AA42E5E4C6D1A694, ::System::Boolean F8E1938B3C03F4C1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_ButtonInfo*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SHOWBUTTON_OFFSET))(this, B3024CD6CFE45067, AA42E5E4C6D1A694, F8E1938B3C03F4C1);
		}

		::System::Void ButtonPressed(::miHoYo::HYG::InteractionManager_ButtonInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_ButtonInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_BUTTONPRESSED_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void ClearAllButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_CLEARALLBUTTON_OFFSET))(this);
		}

		::System::Void SetHarvestButtonGuid(::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::InteractionManager_InteractShowType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SETHARVESTBUTTONGUID_OFFSET))(this, E436AE464A35D3CF, BCCE428E3DB09F96);
		}

		::System::UInt64 FetchButtonGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_FETCHBUTTONGUID_OFFSET))(this);
		}

		::XLua::LuaTable* GetAllTargetsForLua(::System::Int32 F2B2B9940910252A)
		{
			return ((::XLua::LuaTable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETALLTARGETSFORLUA_OFFSET))(this, F2B2B9940910252A);
		}

		static ::System::Int32 GetAddEventId(::miHoYo::HYG::InteractionManager_InteractionButtonSlot B21E2FD5853694ED)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::InteractionManager_InteractionButtonSlot))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETADDEVENTID_OFFSET))(B21E2FD5853694ED);
		}

		::System::Boolean HasButtonInfoByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_HASBUTTONINFOBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Int32 get_BlockInteractButtonCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GET_BLOCKINTERACTBUTTONCOUNT_OFFSET))(this);
		}

		static ::System::Int32 GetRemoveEventId(::miHoYo::HYG::InteractionManager_InteractionButtonSlot B21E2FD5853694ED)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::InteractionManager_InteractionButtonSlot))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETREMOVEEVENTID_OFFSET))(B21E2FD5853694ED);
		}

		::System::UInt64 get_PressedButtonId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GET_PRESSEDBUTTONID_OFFSET))(this);
		}

		::System::Void ShowAllButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SHOWALLBUTTON_OFFSET))(this);
		}

		::System::Boolean ShouldSkipCooldownCheck(::miHoYo::HYG::UI::CsUIUtil_LuaOptionListRetVal* EE977A3E50412A09)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::CsUIUtil_LuaOptionListRetVal*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_SHOULDSKIPCOOLDOWNCHECK_OFFSET))(this, EE977A3E50412A09);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GET_ENTITYMANAGER_OFFSET))(this);
		}

		static ::System::Int32 GetButtonStyleIdWhenInteracting(::miHoYo::HYG::InteractionManager_ButtonInfo* B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::InteractionManager_ButtonInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_GETBUTTONSTYLEIDWHENINTERACTING_OFFSET))(B3024CD6CFE45067);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_ONINIT_OFFSET))(this);
		}

		::System::Void BlockInteractButton(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_BLOCKINTERACTBUTTON_OFFSET))(this, E6B76E4E056B1DF3);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}
	};
}
