#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/NaviDir.h"
#include "unitysdk/miHoYo/HYG/Input/UINaviGroup.h"

class F0573107B89D3CF5;
namespace DG::Tweening { class Tweener; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINaviCell; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::UI { class DropdownEx; }

#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_APPLYFOCUS_OFFSET UNITYSDK_OFFSET(0xCA6EBC0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_CACHESCROLLMETRICS_OFFSET UNITYSDK_OFFSET(0xCA702C0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0xCA6FEB0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xCA6DD50)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ENSURECHILDVISIBLE_OFFSET UNITYSDK_OFFSET(0xCA6E110)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_FOCUS_OFFSET UNITYSDK_OFFSET(0xCA6F410)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_GETDROPDOWNTIPS_OFFSET UNITYSDK_OFFSET(0xCA70620)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ONACTION_OFFSET UNITYSDK_OFFSET(0xCA6F1E0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCA70A00)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCA6ED00)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_REGISTERTOCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xCA700F0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_RELEASEFOCUSEDUI_OFFSET UNITYSDK_OFFSET(0xCA6EEA0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_RESET_OFFSET UNITYSDK_OFFSET(0xCA70C20)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xCA6E470)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SETDROPDOWNEX_OFFSET UNITYSDK_OFFSET(0xCA70950)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SETUPITEMS_OFFSET UNITYSDK_OFFSET(0xCA6F7D0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SHOWFOCUSEDUI_OFFSET UNITYSDK_OFFSET(0xCA6F570)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SUBMIT_OFFSET UNITYSDK_OFFSET(0xCA6E620)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xCA6EF70)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xCA6E8C0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xCA70ED0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_UNREGISTERFROMCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xCA707D0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xCA70BA0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP__SETUPITEMS_B__16_0_OFFSET UNITYSDK_OFFSET(0xCA70E00)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_COLLECTFOCUSBINDINGPAIRS_OFFSET UNITYSDK_OFFSET(0xCA70B80)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_FOCUS_OFFSET UNITYSDK_OFFSET(0xCA70EB0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_ONACTION_OFFSET UNITYSDK_OFFSET(0xCA70930)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCA6F1D0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_SUBMIT_OFFSET UNITYSDK_OFFSET(0xCA6F1C0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_TRYEXECUTESELFBINDING_OFFSET UNITYSDK_OFFSET(0xCA70B90)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_TRYMOVE_OFFSET UNITYSDK_OFFSET(0xCA70EC0)
#define MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_UNFOCUS_OFFSET UNITYSDK_OFFSET(0xCA70940)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviDropdownGroup_TypeDefinitionIndex = 1531;

	class UINaviDropdownGroup : public ::miHoYo::HYG::Input::UINaviGroup
	{
	public:
		// static const ::System::String* FocusedUIParentName; // 0x0
		::miHoYo::HYG::UI::DropdownEx* _dropdownEx; // 0xE8
		::System::Int32 _focusedUIHash; // 0xF0
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _focusedUIParent; // 0xF8
		::System::Int32 scrollMarginItems; // 0x100
		::System::Single scrollDuration; // 0x104
		::UnityEngine::AnimationCurve* scrollCurve; // 0x108
		::System::Int32 _curIndex; // 0x110
		::System::Int32 _itemCount; // 0x114
		::System::Single _itemHeight; // 0x118
		::System::Single _scrollableHeight; // 0x11C
		::System::Single _viewportHeight; // 0x120
		::System::Byte _padding1[0x4];
		::UnityEngine::Coroutine* _delayedFocusCoroutine; // 0x128
		::DG::Tweening::Tweener* _scrollTweener; // 0x130
		::System::Int32 backActionHash; // 0x138
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0x140
		::F0573107B89D3CF5* _registeredBindable; // 0x148

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP__CTOR_OFFSET))(this);
		}

		::System::Void CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* A08F24BEB8F10A23)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, A08F24BEB8F10A23);
		}

		::System::Void EnsureChildVisible(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ENSURECHILDVISIBLE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SUBMIT_OFFSET))(this);
		}

		::System::Boolean TryMove(::miHoYo::HYG::Input::NaviDir BCE7ABB9696C7107, ::miHoYo::HYG::Input::UINavigation*& F8035ED7375C73C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_TRYMOVE_OFFSET))(this, BCE7ABB9696C7107, F8035ED7375C73C1);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean TryExecuteSelfBinding(::System::Int32 F74E138071176FEB, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_TRYEXECUTESELFBINDING_OFFSET))(this, F74E138071176FEB, B17296B5C88A8355);
		}

		::System::Void __iFixBaseProxy_Submit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_SUBMIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean OnAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ONACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_FOCUS_OFFSET))(this);
		}

		::System::Void SetupItems(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINaviCell*>* E8B66F5C1BEB1AAD, ::System::Int32 B1AC605D583FAD5D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINaviCell*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SETUPITEMS_OFFSET))(this, E8B66F5C1BEB1AAD, B1AC605D583FAD5D);
		}

		::System::Void CacheScrollMetrics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_CACHESCROLLMETRICS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetDropdownTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_GETDROPDOWNTIPS_OFFSET))(this);
		}

		::System::Void UnregisterFromCollector()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_UNREGISTERFROMCOLLECTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_OnAction(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_ONACTION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_UNFOCUS_OFFSET))(this);
		}

		::System::Void SetDropdownEx(::miHoYo::HYG::UI::DropdownEx* BCE23960CECEBA60)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DropdownEx*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SETDROPDOWNEX_OFFSET))(this, BCE23960CECEBA60);
		}

		::System::Void RegisterToCollector()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_REGISTERTOCOLLECTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void ClearItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_CLEARITEMS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CollectFocusBindingPairs(::System::Collections::Generic::List_1<::System::Int64>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_COLLECTFOCUSBINDINGPAIRS_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_TryExecuteSelfBinding(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_TRYEXECUTESELFBINDING_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ScrollTo(::UnityEngine::UI::ScrollRect* BED93F7CB6593D5F, ::System::Single F0D082DD22A5AED4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::ScrollRect*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SCROLLTO_OFFSET))(this, BED93F7CB6593D5F, F0D082DD22A5AED4);
		}

		::System::Void ShowFocusedUI(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_SHOWFOCUSEDUI_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_RESET_OFFSET))(this);
		}

		::System::Void ReleaseFocusedUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_RELEASEFOCUSEDUI_OFFSET))(this);
		}

		::System::Void _SetupItems_b__16_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP__SETUPITEMS_B__16_0_OFFSET))(this);
		}

		::System::Void ApplyFocus(::miHoYo::HYG::Input::UINavigation* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_APPLYFOCUS_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void __iFixBaseProxy_Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_FOCUS_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryMove(::miHoYo::HYG::Input::NaviDir BB578268137759BE, ::miHoYo::HYG::Input::UINavigation*& E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::NaviDir, ::miHoYo::HYG::Input::UINavigation*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP___IFIXBASEPROXY_TRYMOVE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Unfocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIDROPDOWNGROUP_UNFOCUS_OFFSET))(this);
		}
	};
}
