#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/UINavigation.h"

class AFC22D5F1A6235AA;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }

#define MIHOYO_HYG_INPUT_UINAVICELL_AUTOFINDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xC992D10)
#define MIHOYO_HYG_INPUT_UINAVICELL_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xC992590)
#define MIHOYO_HYG_INPUT_UINAVICELL_FOCUS_OFFSET UNITYSDK_OFFSET(0xC991990)
#define MIHOYO_HYG_INPUT_UINAVICELL_GET_NAVIGATIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0xC9910B0)
#define MIHOYO_HYG_INPUT_UINAVICELL_ONACTION_OFFSET UNITYSDK_OFFSET(0xC992970)
#define MIHOYO_HYG_INPUT_UINAVICELL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC992B00)
#define MIHOYO_HYG_INPUT_UINAVICELL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC991CC0)
#define MIHOYO_HYG_INPUT_UINAVICELL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC9915C0)
#define MIHOYO_HYG_INPUT_UINAVICELL_ONINTERNALCOMPONENTCLICK_OFFSET UNITYSDK_OFFSET(0xC9922E0)
#define MIHOYO_HYG_INPUT_UINAVICELL_REGISTERACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xC991790)
#define MIHOYO_HYG_INPUT_UINAVICELL_RELEASEFOCUSEDUI_OFFSET UNITYSDK_OFFSET(0xC9914C0)
#define MIHOYO_HYG_INPUT_UINAVICELL_RESETFOCUS_OFFSET UNITYSDK_OFFSET(0xC990F50)
#define MIHOYO_HYG_INPUT_UINAVICELL_RESET_OFFSET UNITYSDK_OFFSET(0xC992C70)
#define MIHOYO_HYG_INPUT_UINAVICELL_SHOWFOCUSEDUI_OFFSET UNITYSDK_OFFSET(0xC991270)
#define MIHOYO_HYG_INPUT_UINAVICELL_SUBMIT_OFFSET UNITYSDK_OFFSET(0xC991B60)
#define MIHOYO_HYG_INPUT_UINAVICELL_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xC992090)
#define MIHOYO_HYG_INPUT_UINAVICELL_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xC992420)
#define MIHOYO_HYG_INPUT_UINAVICELL_UNREGISTERACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xC991F00)
#define MIHOYO_HYG_INPUT_UINAVICELL__CTOR_OFFSET UNITYSDK_OFFSET(0xC991B00)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xC992E80)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_FOCUS_OFFSET UNITYSDK_OFFSET(0xC991B50)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_ONACTION_OFFSET UNITYSDK_OFFSET(0xC9915A0)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC992960)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC991260)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_RESETFOCUS_OFFSET UNITYSDK_OFFSET(0xC991590)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_SUBMIT_OFFSET UNITYSDK_OFFSET(0xC992AF0)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xC9915B0)
#define MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xC992080)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviCell_TypeDefinitionIndex = 15080;

	class UINaviCell : public ::miHoYo::HYG::Input::UINavigation
	{
	public:
		// static const ::System::String* FocusedUIParentName; // 0x0
		::UnityEngine::Component* _navigationComponent; // 0x60
		::System::Int32 _focusedUIHash; // 0x68
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _focusedUIParent; // 0x70
		::AFC22D5F1A6235AA* _navigationComponentCache; // 0x78
		::miHoYo::HYG::Input::UINavigationActionCollector* _registeredCollector; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL__CTOR_OFFSET))(this);
		}

		::System::Void ResetFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_RESETFOCUS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void ShowFocusedUI(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_SHOWFOCUSEDUI_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void __iFixBaseProxy_ResetFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_RESETFOCUS_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_OnAction(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_ONACTION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ReleaseFocusedUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_RELEASEFOCUSEDUI_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryExecuteSelfBinding(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_TRYEXECUTESELFBINDING_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_ONENABLE_OFFSET))(this);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_FOCUS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_FOCUS_OFFSET))(this);
		}

		::System::Void Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_SUBMIT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_ONDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_UNFOCUS_OFFSET))(this);
		}

		::System::Void UnregisterActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_UNREGISTERACTIONBINDING_OFFSET))(this);
		}

		::System::Boolean TryExecuteSelfBinding(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_TRYEXECUTESELFBINDING_OFFSET))(this, F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Void OnInternalComponentClick(::AFC22D5F1A6235AA* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::AFC22D5F1A6235AA*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_ONINTERNALCOMPONENTCLICK_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_UNFOCUS_OFFSET))(this);
		}

		::System::Void CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* A08F24BEB8F10A23)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, A08F24BEB8F10A23);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::AFC22D5F1A6235AA* get_NavigationComponent()
		{
			return ((::AFC22D5F1A6235AA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_GET_NAVIGATIONCOMPONENT_OFFSET))(this);
		}

		::System::Void RegisterActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_REGISTERACTIONBINDING_OFFSET))(this);
		}

		::System::Boolean OnAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_ONACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void __iFixBaseProxy_Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_SUBMIT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_ONDESTROY_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_RESET_OFFSET))(this);
		}

		::System::Void AutoFindComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL_AUTOFINDCOMPONENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVICELL___IFIXBASEPROXY_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, BB578268137759BE);
		}
	};
}
