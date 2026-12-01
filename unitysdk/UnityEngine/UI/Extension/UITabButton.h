#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJEFLOGAGEI.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/UnityEngine/UI/Extension/UIButtonBase.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class JCLOKDEPJPI;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class ITabButtonGroup; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_ADDBUTTONCLICKLISTENER_OFFSET UNITYSDK_OFFSET(0x1CACF950)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_AWAKE_OFFSET UNITYSDK_OFFSET(0x1CB25DD0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_BINDNOTIFICATIONNODE_1_OFFSET UNITYSDK_OFFSET(0x1CB290A0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_BINDNOTIFICATIONNODE_OFFSET UNITYSDK_OFFSET(0x1CB28EF0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_DOCLICK_OFFSET UNITYSDK_OFFSET(0x1CB26630)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_ENABLEBADGE_OFFSET UNITYSDK_OFFSET(0x2162BE10)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_GET_ISSELECT_OFFSET UNITYSDK_OFFSET(0x1CB25DC0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x1CB25F40)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x1CB26C40)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x1CB27020)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTERUP_OFFSET UNITYSDK_OFFSET(0x1CB26230)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_INIT_1_OFFSET UNITYSDK_OFFSET(0x1CB25ED0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_INIT_OFFSET UNITYSDK_OFFSET(0x1CB25E60)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_PLAYCLICKSOUND_OFFSET UNITYSDK_OFFSET(0x1CB27350)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_PRECHECKCLICK_OFFSET UNITYSDK_OFFSET(0x1CB27900)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_REMOVEBUTTONCLICKLISTENER_OFFSET UNITYSDK_OFFSET(0x2162B810)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETASSETLOADPROXY_OFFSET UNITYSDK_OFFSET(0x1CB27070)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETCLICKCHECKSELECTED_OFFSET UNITYSDK_OFFSET(0x1CB294C0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETCLICKPRECHECK_OFFSET UNITYSDK_OFFSET(0x1CB27840)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETEMPTY_OFFSET UNITYSDK_OFFSET(0x1CB27990)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETFINISH_OFFSET UNITYSDK_OFFSET(0x1CB27B20)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETFORCETRIGGER_OFFSET UNITYSDK_OFFSET(0x1CB29B20)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETICON_1_OFFSET UNITYSDK_OFFSET(0x1CB28B80)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETICON_2_OFFSET UNITYSDK_OFFSET(0x1CB28BF0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETICON_OFFSET UNITYSDK_OFFSET(0x1CB289F0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETNORMALTRIGGER_OFFSET UNITYSDK_OFFSET(0x1CB27560)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETREDPOINT_1_OFFSET UNITYSDK_OFFSET(0x2162BC60)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETREDPOINT_OFFSET UNITYSDK_OFFSET(0x2162B8C0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTEDANIM_OFFSET UNITYSDK_OFFSET(0x1CB27E40)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x1CB270C0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTICON_1_OFFSET UNITYSDK_OFFSET(0x1CB28E00)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTICON_2_OFFSET UNITYSDK_OFFSET(0x1CB28E70)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTICON_OFFSET UNITYSDK_OFFSET(0x1CB28C70)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABLOCK_1_OFFSET UNITYSDK_OFFSET(0x1CB296A0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABLOCK_OFFSET UNITYSDK_OFFSET(0x1CB29510)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABNAMEBYTEXTKEY_1_OFFSET UNITYSDK_OFFSET(0x1CB29A60)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABNAMEBYTEXTKEY_OFFSET UNITYSDK_OFFSET(0x1CB299A0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABNAME_OFFSET UNITYSDK_OFFSET(0x1CB29110)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABSELECTED_OFFSET UNITYSDK_OFFSET(0x1CB277F0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON_SHOWADDITIONALROOT_OFFSET UNITYSDK_OFFSET(0x1CB27CB0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON__CCTOR_OFFSET UNITYSDK_OFFSET(0x2162C1A0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON__CTOR_OFFSET UNITYSDK_OFFSET(0x2162C190)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON___BASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x2162C1E0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTON___BASE_HANDLEPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x2162C2A0)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITabButton_TypeDefinitionIndex = 75062;

	class UITabButton : public ::UnityEngine::UI::Extension::UIButtonBase
	{
	public:
		static ::System::String** StaticGet_SelectedAnimBoolParams()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UITabButton_TypeDefinitionIndex)->GetStaticField(0x54AB0);
		}
		::System::Int32 Index; // 0x120
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Text* TabName; // 0x128
		::UnityEngine::UI::Text* TabNameLock; // 0x130
		::UnityEngine::UI::Text* TabNameSelected; // 0x138
		::UnityEngine::UI::Image* Icon; // 0x140
		::MoleMole::NotificationBadge* Badge; // 0x148
		::MoleMole::NotificationBadgeEx* BadgeEx; // 0x150
		::UnityEngine::UI::Image* SelectImage; // 0x158
		::UnityEngine::GameObject* LockRoot; // 0x160
		::UnityEngine::UI::Extension::UITimeWidget* LockTime; // 0x168
		::UnityEngine::GameObject* SelectRoot; // 0x170
		::UnityEngine::GameObject* UnSelectRoot; // 0x178
		::UnityEngine::GameObject* EmptyRoot; // 0x180
		::UnityEngine::GameObject* FinishRoot; // 0x188
		::UnityEngine::GameObject* AdditionalRoot; // 0x190
		::LMFCMMCLHCM* _assetLoadProxy; // 0x198
		::System::String* clickSoundEvent; // 0x1A0
		::System::Boolean clickCheckSelectable; // 0x1A8
		::System::Byte _padding1[0x7];
		::UnityEngine::UI::Extension::ITabButtonGroup* _tabButtonGroup; // 0x1B0
		::System::Boolean _isTabSelected; // 0x1B8
		::System::Boolean _isPointerIn; // 0x1B9
		::System::Boolean _isForceTrigger; // 0x1BA
		::System::Byte _padding2[0x5];
		::UnityEngine::Events::UnityAction* OnPressedCB; // 0x1C0
		::System::Action_1<::System::Int32>* OnPressCB; // 0x1C8
		::System::Func_2<::System::Int32, ::System::Boolean>* _clickPreCheckInToggle; // 0x1D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsSelect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_GET_ISSELECT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_AWAKE_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 index, ::UnityEngine::UI::Extension::ITabButtonGroup* tabButtonGroup, ::UnityEngine::Events::UnityAction* onPresseCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UI::Extension::ITabButtonGroup*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_INIT_OFFSET))(this, index, tabButtonGroup, onPresseCB);
		}

		::System::Void Init_1(::System::Int32 index, ::UnityEngine::UI::Extension::ITabButtonGroup* tabButtonGroup, ::System::Action_1<::System::Int32>* onPresseCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UI::Extension::ITabButtonGroup*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_INIT_1_OFFSET))(this, index, tabButtonGroup, onPresseCB);
		}

		::System::Boolean HandlePointerDown(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTERDOWN_OFFSET))(this, eventData);
		}

		::System::Void HandlePointerUp(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTERUP_OFFSET))(this, eventData);
		}

		::System::Void HandlePointerEnter(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTERENTER_OFFSET))(this, eventData);
		}

		::System::Void HandlePointerExit(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_HANDLEPOINTEREXIT_OFFSET))(this, eventData);
		}

		::System::Void SetAssetLoadProxy(::LMFCMMCLHCM* assetLoadProxy)
		{
			return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETASSETLOADPROXY_OFFSET))(this, assetLoadProxy);
		}

		::System::Void DoClick(::System::Boolean forceTriggerCB, ::System::Boolean ignoreCB, ::System::Boolean isInitCal, ::System::Boolean forceCheckCD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_DOCLICK_OFFSET))(this, forceTriggerCB, ignoreCB, isInitCal, forceCheckCD);
		}

		::System::Void SetNormalTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETNORMALTRIGGER_OFFSET))(this);
		}

		::System::Void SetTabSelected(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABSELECTED_OFFSET))(this, value);
		}

		::System::Void SetClickPreCheck(::System::Func_2<::System::Int32, ::System::Boolean>* clickPreCheck)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETCLICKPRECHECK_OFFSET))(this, clickPreCheck);
		}

		::System::Boolean PreCheckClick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_PRECHECKCLICK_OFFSET))(this);
		}

		::System::Void SetEmpty(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETEMPTY_OFFSET))(this, value);
		}

		::System::Void SetFinish(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETFINISH_OFFSET))(this, value);
		}

		::System::Void ShowAdditionalRoot(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SHOWADDITIONALROOT_OFFSET))(this, value);
		}

		::System::Void SetSelectedAnim(::System::Boolean v)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTEDANIM_OFFSET))(this, v);
		}

		::System::Void SetSelected(::System::Boolean v)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTED_OFFSET))(this, v);
		}

		::System::Void PlayClickSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_PLAYCLICKSOUND_OFFSET))(this);
		}

		::System::Void SetIcon(::UnityEngine::Sprite* sprite)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETICON_OFFSET))(this, sprite);
		}

		::System::Void SetIcon_1(::System::String* path)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETICON_1_OFFSET))(this, path);
		}

		::System::Void SetIcon_2(::Foundation::AssetPath path)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETICON_2_OFFSET))(this, path);
		}

		::System::Void SetSelectIcon(::UnityEngine::Sprite* sprite)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTICON_OFFSET))(this, sprite);
		}

		::System::Void SetSelectIcon_1(::System::String* path)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTICON_1_OFFSET))(this, path);
		}

		::System::Void SetSelectIcon_2(::Foundation::AssetPath path)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETSELECTICON_2_OFFSET))(this, path);
		}

		::System::Void BindNotificationNode(::Share::ENotificationBadgeType notificationBadgeType, ::NodeGraph::VariantUnion subKey)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_BINDNOTIFICATIONNODE_OFFSET))(this, notificationBadgeType, subKey);
		}

		::System::Void BindNotificationNode_1(::JCLOKDEPJPI* node)
		{
			return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_BINDNOTIFICATIONNODE_1_OFFSET))(this, node);
		}

		::System::Void SetTabName(::System::String* str)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABNAME_OFFSET))(this, str);
		}

		::System::Void SetClickCheckSelected(::System::Boolean isCheck)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETCLICKCHECKSELECTED_OFFSET))(this, isCheck);
		}

		::System::Void SetTabLock(::System::Boolean isLock)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABLOCK_OFFSET))(this, isLock);
		}

		::System::Void SetTabLock_1(::System::Boolean isLock, ::System::Int64 unLockTime, ::System::Action_1<::UnityEngine::UI::Extension::UITimeWidget*>* timeEndAction)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int64, ::System::Action_1<::UnityEngine::UI::Extension::UITimeWidget*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABLOCK_1_OFFSET))(this, isLock, unLockTime, timeEndAction);
		}

		::System::Void SetTabNameByTextKey(::System::String* key, ::Il2CppArray<::System::String*>* parms)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABNAMEBYTEXTKEY_OFFSET))(this, key, parms);
		}

		::System::Void SetTabNameByTextKey_1(::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETTABNAMEBYTEXTKEY_1_OFFSET))(this, key);
		}

		::System::Void SetForceTrigger(::System::Boolean state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETFORCETRIGGER_OFFSET))(this, state);
		}

		::System::Void AddButtonClickListener(::UnityEngine::Events::UnityAction* action)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_ADDBUTTONCLICKLISTENER_OFFSET))(this, action);
		}

		::System::Void RemoveButtonClickListener(::UnityEngine::Events::UnityAction* action)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_REMOVEBUTTONCLICKLISTENER_OFFSET))(this, action);
		}

		::System::Void SetRedPoint(::Share::ENotificationBadgeType type, ::System::UInt32 id)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETREDPOINT_OFFSET))(this, type, id);
		}

		::System::Void SetRedPoint_1(::Share::ENotificationBadgeType type)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_SETREDPOINT_1_OFFSET))(this, type);
		}

		::System::Void EnableBadge(::FJEFLOGAGEI showType)
		{
			return ((::System::Void(*)(::PVOID, ::FJEFLOGAGEI))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON_ENABLEBADGE_OFFSET))(this, showType);
		}

		::System::Void __base_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON___BASE_AWAKE_OFFSET))(this);
		}

		::System::Void __base_HandlePointerEnter(::UnityEngine::EventSystems::PointerEventData* P0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTON___BASE_HANDLEPOINTERENTER_OFFSET))(this, P0);
		}
	};
}
