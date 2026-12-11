#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"
#include "unitysdk/miHoYo/HYG/Input/FocusMemoryPolicy.h"
#include "unitysdk/miHoYo/HYG/Input/NaviDir.h"
#include "unitysdk/miHoYo/HYG/Input/SlotSwitchPolicy.h"
#include "unitysdk/miHoYo/HYG/Input/UINavigation.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class NaviLink; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }

#define MIHOYO_HYG_INPUT_UINAVIGROUP_CLEARCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6DC320)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_CLEARROOTCHAINSYNC_OFFSET UNITYSDK_OFFSET(0xA6DBF40)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_COLLECTCHAINPAIRS_OFFSET UNITYSDK_OFFSET(0xA6DE590)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_COLLECTCHAINTIPS_OFFSET UNITYSDK_OFFSET(0xA6DC740)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xA6E0460)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_DESELECTALLCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6DDFF0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_DISPATCHSHORTCUT_OFFSET UNITYSDK_OFFSET(0xA6DDD10)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xA6DB890)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_FALLBACKFOCUS_OFFSET UNITYSDK_OFFSET(0xA6DB4A0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_FINDLINKINDEX_OFFSET UNITYSDK_OFFSET(0xA6DE910)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_FOCUS_OFFSET UNITYSDK_OFFSET(0xA6DFEC0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xA6E0A10)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GETCURRENTFOCUSCHILD_OFFSET UNITYSDK_OFFSET(0xA6DE870)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xA6DBA10)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GETTIPS_OFFSET UNITYSDK_OFFSET(0xA6DBB00)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GET_CURSELECTLINKINDEX_OFFSET UNITYSDK_OFFSET(0xA6DFEA0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GET_CURSELECT_OFFSET UNITYSDK_OFFSET(0xA6DF480)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GET_HIDEBASEBINDINGFIELDS_OFFSET UNITYSDK_OFFSET(0xA6E0940)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xA6DFB10)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xA6DBAF0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_GET_RESOLVEDSTART_OFFSET UNITYSDK_OFFSET(0xA6DD1E0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_INITROOTCHAINSYNC_OFFSET UNITYSDK_OFFSET(0xA6DEE10)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ISFOCUSVALID_OFFSET UNITYSDK_OFFSET(0xA6DCEB0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA6DD290)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_MARKCHAINDIRTY_OFFSET UNITYSDK_OFFSET(0xA6E0960)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_MIGRATESTARTTOINDEX_OFFSET UNITYSDK_OFFSET(0xA6DF210)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONACTION_OFFSET UNITYSDK_OFFSET(0xA6DBBA0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONCHILDDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xA6DB0E0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONCLICKCHILD_OFFSET UNITYSDK_OFFSET(0xA6DF790)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONCONTROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xA6DF620)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONDISABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xA6DC1E0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA6DBE70)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONENABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xA6DDE90)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA6DEED0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_ONMEMBERCHANGED_OFFSET UNITYSDK_OFFSET(0xA6DFB20)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_RECOLLECTANDSYNCFOCUSCHAIN_OFFSET UNITYSDK_OFFSET(0xA6DD350)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_RESETALLCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6DAFC0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_RESETFOCUS_OFFSET UNITYSDK_OFFSET(0xA6DF4A0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_RESOLVECHILDREN_OFFSET UNITYSDK_OFFSET(0xA6DEB40)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_SELECTCURRENT_OFFSET UNITYSDK_OFFSET(0xA6DD060)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_SETCURSELECT_OFFSET UNITYSDK_OFFSET(0xA6DB2A0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xA6DBA00)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_SUBMIT_OFFSET UNITYSDK_OFFSET(0xA6DDBB0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_SUBSCRIBEMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xA6DF090)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xA6DAE40)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xA6DD870)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_TRYRESOLVEREMEMBERED_OFFSET UNITYSDK_OFFSET(0xA6E0290)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xA6E07C0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_UNSUBSCRIBEMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xA6DC5B0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP_VALIDATECURSELECT_OFFSET UNITYSDK_OFFSET(0xA6DBD10)
#define MIHOYO_HYG_INPUT_UINAVIGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6DACE0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA6DE140)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xA6DE120)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_DISPATCHSHORTCUT_OFFSET UNITYSDK_OFFSET(0xA6DDBA0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_FOCUS_OFFSET UNITYSDK_OFFSET(0xA6DE130)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_GETCURRENTFOCUSCHILD_OFFSET UNITYSDK_OFFSET(0xA6DDD00)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONACTION_OFFSET UNITYSDK_OFFSET(0xA6DF490)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONCHILDDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xA6E0950)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONCLICKCHILD_OFFSET UNITYSDK_OFFSET(0xA6DFEB0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONCONTROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xA6DDFE0)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA6E0450)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA6DE110)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_RESETFOCUS_OFFSET UNITYSDK_OFFSET(0xA6DE860)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_SUBMIT_OFFSET UNITYSDK_OFFSET(0xA6DFB00)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xA6DC730)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xA6DFE90)
#define MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xA6DD280)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviGroup_TypeDefinitionIndex = 25729;

	class UINaviGroup : public ::miHoYo::HYG::Input::UINavigation
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>** StaticGet__groupSlotDefs()
		{
			return (::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>**)Il2CppClass::FromTypeDefinitionIndex(UINaviGroup_TypeDefinitionIndex)->GetStaticField(0xA790, 2);
		}
		::System::Boolean _chainDirty; // 0x60
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::HashSet_1<::System::Int64>* _lastChainPairs; // 0x68
		::System::Collections::Generic::HashSet_1<::System::Int64>* _currentChainPairs; // 0x70
		::miHoYo::HYG::Input::UINavigationActionCollector* _rootSyncedCollector; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _chainTips; // 0x80
		::miHoYo::HYG::Input::FocusMemoryPolicy focusMemory; // 0x88
		::miHoYo::HYG::Input::SlotSwitchPolicy slotSwitchPolicy; // 0x8C
		::System::Boolean submitOnSelect; // 0x90
		::System::Byte _padding1[0x3];
		::System::Int32 startIndex; // 0x94
		::miHoYo::HYG::Input::UINavigation* start; // 0x98
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::NaviLink*>* allNavi; // 0xA0
		::System::Boolean isRoot; // 0xA8
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINavigation*>* _children; // 0xB0
		::miHoYo::HYG::Input::UINavigation* _curSelect; // 0xB8
		::miHoYo::HYG::Input::UINavigation* _prevSelect; // 0xC0
		::System::Boolean _selecting; // 0xC8
		::System::Byte _padding3[0x3];
		::System::Int32 _curSelectLinkIndex; // 0xCC
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _actionBindings; // 0xD0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _shortcutTips; // 0xD8
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0xE0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP__CTOR_OFFSET))(this);
		}

		::System::Boolean TryExecuteSelfBinding(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_TRYEXECUTESELFBINDING_OFFSET))(this, F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Void ResetAllChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_RESETALLCHILDREN_OFFSET))(this);
		}

		::System::Void OnChildDeactivated(::miHoYo::HYG::Input::UINavigation* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONCHILDDEACTIVATED_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GETTIPS_OFFSET))(this);
		}

		::System::Boolean OnAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Void ClearChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_CLEARCHILDREN_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryExecuteSelfBinding(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_TRYEXECUTESELFBINDING_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void CollectChainTips()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_COLLECTCHAINTIPS_OFFSET))(this);
		}

		::System::Void FallbackFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_FALLBACKFOCUS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_UNFOCUS_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean TryMove(::miHoYo::HYG::Input::NaviDir BCE7ABB9696C7107, ::miHoYo::HYG::Input::UINavigation*& F8035ED7375C73C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_TRYMOVE_OFFSET))(this, BCE7ABB9696C7107, F8035ED7375C73C1);
		}

		::System::Boolean __iFixBaseProxy_DispatchShortcut(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_DISPATCHSHORTCUT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_SUBMIT_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* __iFixBaseProxy_GetCurrentFocusChild()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_GETCURRENTFOCUSCHILD_OFFSET))(this);
		}

		::System::Void ClearRootChainSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_CLEARROOTCHAINSYNC_OFFSET))(this);
		}

		::System::Boolean DispatchShortcut(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_DISPATCHSHORTCUT_OFFSET))(this, F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Boolean IsFocusValid(::miHoYo::HYG::Input::UINavigation* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ISFOCUSVALID_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void OnEnableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONENABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnControllerChange(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONCONTROLLERCHANGE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SelectCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_SELECTCURRENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_FOCUS_OFFSET))(this);
		}

		static ::System::Void CollectChainPairs(::miHoYo::HYG::Input::UINavigation* B689296A1EA608B3, ::System::Collections::Generic::HashSet_1<::System::Int64>* A08F24BEB8F10A23)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Input::UINavigation*, ::System::Collections::Generic::HashSet_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_COLLECTCHAINPAIRS_OFFSET))(B689296A1EA608B3, A08F24BEB8F10A23);
		}

		::System::Void __iFixBaseProxy_ResetFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_RESETFOCUS_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetCurrentFocusChild()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GETCURRENTFOCUSCHILD_OFFSET))(this);
		}

		::System::Void SetCurSelect(::miHoYo::HYG::Input::UINavigation* A50233A194C50D5E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_SETCURSELECT_OFFSET))(this, A50233A194C50D5E);
		}

		::System::Void ResolveChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_RESOLVECHILDREN_OFFSET))(this);
		}

		::System::Void InitRootChainSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_INITROOTCHAINSYNC_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONENABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* get_curSelect()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GET_CURSELECT_OFFSET))(this);
		}

		::System::Void SubscribeMemberSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_SUBSCRIBEMEMBERSLOTS_OFFSET))(this);
		}

		::System::Void ValidateCurSelect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_VALIDATECURSELECT_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_OnAction(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONACTION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ResetFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_RESETFOCUS_OFFSET))(this);
		}

		::System::Void MigrateStartToIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_MIGRATESTARTTOINDEX_OFFSET))(this);
		}

		::System::Void DeselectAllChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_DESELECTALLCHILDREN_OFFSET))(this);
		}

		::System::Void OnControllerChange(::System::Object* AA84A911862C89B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONCONTROLLERCHANGE_OFFSET))(this, AA84A911862C89B9);
		}

		::System::Void OnClickChild(::miHoYo::HYG::Input::UINavigation* FD9E123557B5E4F4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONCLICKCHILD_OFFSET))(this, FD9E123557B5E4F4);
		}

		::System::Void __iFixBaseProxy_Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_SUBMIT_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* get_ResolvedStart()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GET_RESOLVEDSTART_OFFSET))(this);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GET_ISMODAL_OFFSET))(this);
		}

		::System::Void OnMemberChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONMEMBERCHANGED_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryMove(::miHoYo::HYG::Input::NaviDir BB578268137759BE, ::miHoYo::HYG::Input::UINavigation*& E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_TRYMOVE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void RecollectAndSyncFocusChain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_RECOLLECTANDSYNCFOCUSCHAIN_OFFSET))(this);
		}

		::System::Int32 get_curSelectLinkIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GET_CURSELECTLINKINDEX_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnClickChild(::miHoYo::HYG::Input::UINavigation* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONCLICKCHILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 FindLinkIndex(::miHoYo::HYG::Input::UINavigation* B689296A1EA608B3)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_FINDLINKINDEX_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_FOCUS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* A08F24BEB8F10A23)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, A08F24BEB8F10A23);
		}

		::System::Void Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_UNFOCUS_OFFSET))(this);
		}

		::System::Boolean get_HideBaseBindingFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GET_HIDEBASEBINDINGFIELDS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnChildDeactivated(::miHoYo::HYG::Input::UINavigation* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP___IFIXBASEPROXY_ONCHILDDEACTIVATED_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnDisableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_ONDISABLEACTIONBINDING_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* TryResolveRemembered()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_TRYRESOLVEREMEMBERED_OFFSET))(this);
		}

		::System::Void UnsubscribeMemberSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_UNSUBSCRIBEMEMBERSLOTS_OFFSET))(this);
		}

		::System::Void MarkChainDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_MARKCHAINDIRTY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGROUP_GETBINDINGS_OFFSET))(this);
		}
	};
}
