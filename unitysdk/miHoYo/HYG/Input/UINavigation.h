#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/NaviDir.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class NaviLink; }

#define MIHOYO_HYG_INPUT_UINAVIGATION_ALLLINKS_OFFSET UNITYSDK_OFFSET(0xB0193E0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xB018C40)
#define MIHOYO_HYG_INPUT_UINAVIGATION_DISPATCHSHORTCUT_OFFSET UNITYSDK_OFFSET(0xB018700)
#define MIHOYO_HYG_INPUT_UINAVIGATION_FOCUS_OFFSET UNITYSDK_OFFSET(0xB01A1B0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_GETCURRENTFOCUSCHILD_OFFSET UNITYSDK_OFFSET(0xB019BF0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_GETLINK_OFFSET UNITYSDK_OFFSET(0xB018960)
#define MIHOYO_HYG_INPUT_UINAVIGATION_GETNEIGHBOR_OFFSET UNITYSDK_OFFSET(0xB0187D0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_GETROOTNODE_OFFSET UNITYSDK_OFFSET(0xB019090)
#define MIHOYO_HYG_INPUT_UINAVIGATION_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB019CA0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xB019CE0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_MARKCHAINDIRTYFORROOT_OFFSET UNITYSDK_OFFSET(0xB01A250)
#define MIHOYO_HYG_INPUT_UINAVIGATION_ONACTION_OFFSET UNITYSDK_OFFSET(0xB018FE0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_ONCHILDDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xB01A5A0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_ONCLICKCHILD_OFFSET UNITYSDK_OFFSET(0xB019DB0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_ONCONTROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xB0191B0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB019620)
#define MIHOYO_HYG_INPUT_UINAVIGATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB019E50)
#define MIHOYO_HYG_INPUT_UINAVIGATION_PACKBINDINGPAIR_OFFSET UNITYSDK_OFFSET(0xB018D80)
#define MIHOYO_HYG_INPUT_UINAVIGATION_REGISTERNODEID_OFFSET UNITYSDK_OFFSET(0xB018E30)
#define MIHOYO_HYG_INPUT_UINAVIGATION_RESETFOCUS_OFFSET UNITYSDK_OFFSET(0xB018CE0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_RESOLVEDIRECTLINKS_OFFSET UNITYSDK_OFFSET(0xB019AE0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_SETPARENT_OFFSET UNITYSDK_OFFSET(0xB01A3B0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_SUBMIT_OFFSET UNITYSDK_OFFSET(0xB018F40)
#define MIHOYO_HYG_INPUT_UINAVIGATION_SUBSCRIBESLOTLINKS_OFFSET UNITYSDK_OFFSET(0xB019260)
#define MIHOYO_HYG_INPUT_UINAVIGATION_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xB01A4F0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xB019F80)
#define MIHOYO_HYG_INPUT_UINAVIGATION_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xB019A40)
#define MIHOYO_HYG_INPUT_UINAVIGATION_UNPACKBINDINGPAIR_OFFSET UNITYSDK_OFFSET(0xB019CF0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_UNREGISTERNODEID_OFFSET UNITYSDK_OFFSET(0xB0197B0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_UNSUBSCRIBESLOTLINKS_OFFSET UNITYSDK_OFFSET(0xB0198C0)
#define MIHOYO_HYG_INPUT_UINAVIGATION_UPDATECTRLSTATE_OFFSET UNITYSDK_OFFSET(0xB018A40)
#define MIHOYO_HYG_INPUT_UINAVIGATION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB019C90)
#define MIHOYO_HYG_INPUT_UINAVIGATION__CTOR_OFFSET UNITYSDK_OFFSET(0xB01A460)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigation_TypeDefinitionIndex = 5922;

	class UINavigation : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_MaxInactiveJumpCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UINavigation_TypeDefinitionIndex)->GetStaticField(0x7B94, 1);
		}
		::System::String* nodeId; // 0x20
		::miHoYo::HYG::Input::NaviLink* upLink; // 0x28
		::miHoYo::HYG::Input::NaviLink* downLink; // 0x30
		::miHoYo::HYG::Input::NaviLink* leftLink; // 0x38
		::miHoYo::HYG::Input::NaviLink* rightLink; // 0x40
		::System::Boolean isSelect; // 0x48
		::System::Boolean interactable; // 0x49
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::Input::UINavigation* parent; // 0x50
		::System::Boolean needShowSelection; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION__CTOR_OFFSET))(this);
		}

		::System::Boolean DispatchShortcut(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_DISPATCHSHORTCUT_OFFSET))(this, F74E138071176FEB, B17296B5C88A8355);
		}

		::miHoYo::HYG::Input::UINavigation* GetNeighbor(::miHoYo::HYG::Input::NaviDir BCE7ABB9696C7107)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_GETNEIGHBOR_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void UpdateCtrlState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_UPDATECTRLSTATE_OFFSET))(this);
		}

		::System::Void CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* A08F24BEB8F10A23)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, A08F24BEB8F10A23);
		}

		::System::Void ResetFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_RESETFOCUS_OFFSET))(this);
		}

		static ::System::Int64 PackBindingPair(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_PACKBINDINGPAIR_OFFSET))(F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Void RegisterNodeId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_REGISTERNODEID_OFFSET))(this);
		}

		::System::Void Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_SUBMIT_OFFSET))(this);
		}

		::System::Boolean OnAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ONACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::miHoYo::HYG::Input::UINavigation* GetRootNode()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_GETROOTNODE_OFFSET))(this);
		}

		::System::Void OnControllerChange(::System::Object* AA84A911862C89B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ONCONTROLLERCHANGE_OFFSET))(this, AA84A911862C89B9);
		}

		::System::Void SubscribeSlotLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_SUBSCRIBESLOTLINKS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ONDISABLE_OFFSET))(this);
		}

		::System::Void Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_UNFOCUS_OFFSET))(this);
		}

		::System::Void ResolveDirectLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_RESOLVEDIRECTLINKS_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetCurrentFocusChild()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_GETCURRENTFOCUSCHILD_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Input::NaviLink*>* AllLinks()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::NaviLink*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ALLLINKS_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_GET_ISACTIVE_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* get_Parent()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_GET_PARENT_OFFSET))(this);
		}

		static ::System::Void UnpackBindingPair(::System::Int64 A82CCEF56EDF6226, ::System::Int32& F74E138071176FEB, ::System::Int32& B17296B5C88A8355)
		{
			return ((::System::Void(*)(::System::Int64, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_UNPACKBINDINGPAIR_OFFSET))(A82CCEF56EDF6226, F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Void OnClickChild(::miHoYo::HYG::Input::UINavigation* FD9E123557B5E4F4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ONCLICKCHILD_OFFSET))(this, FD9E123557B5E4F4);
		}

		::miHoYo::HYG::Input::NaviLink* GetLink(::miHoYo::HYG::Input::NaviDir BCE7ABB9696C7107)
		{
			return ((::miHoYo::HYG::Input::NaviLink*(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_GETLINK_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ONENABLE_OFFSET))(this);
		}

		::System::Boolean TryMove(::miHoYo::HYG::Input::NaviDir BCE7ABB9696C7107, ::miHoYo::HYG::Input::UINavigation*& F8035ED7375C73C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_TRYMOVE_OFFSET))(this, BCE7ABB9696C7107, F8035ED7375C73C1);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_FOCUS_OFFSET))(this);
		}

		::System::Void MarkChainDirtyForRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_MARKCHAINDIRTYFORROOT_OFFSET))(this);
		}

		::System::Void SetParent(::miHoYo::HYG::Input::UINavigation* FD9E123557B5E4F4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_SETPARENT_OFFSET))(this, FD9E123557B5E4F4);
		}

		::System::Boolean TryExecuteSelfBinding(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_TRYEXECUTESELFBINDING_OFFSET))(this, F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Void UnsubscribeSlotLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_UNSUBSCRIBESLOTLINKS_OFFSET))(this);
		}

		::System::Void UnregisterNodeId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_UNREGISTERNODEID_OFFSET))(this);
		}

		::System::Void OnChildDeactivated(::miHoYo::HYG::Input::UINavigation* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATION_ONCHILDDEACTIVATED_OFFSET))(this, E2CEC2A6690E15E9);
		}
	};
}
