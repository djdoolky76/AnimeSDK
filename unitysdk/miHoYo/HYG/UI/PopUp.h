#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Selectable; }
namespace UnityEngine::UI { class Toggle; }
namespace miHoYo::HYG::UI { class ToggleEx; }
namespace miHoYo::HYG::UI { class UIAnimationHelper; }

#define MIHOYO_HYG_UI_POPUP_AWAKE_OFFSET UNITYSDK_OFFSET(0x8BEAA80)
#define MIHOYO_HYG_UI_POPUP_COMPLETEHIDEPOPUP_OFFSET UNITYSDK_OFFSET(0x8BE99B0)
#define MIHOYO_HYG_UI_POPUP_CREATEBLOCKER_OFFSET UNITYSDK_OFFSET(0x8BE9470)
#define MIHOYO_HYG_UI_POPUP_GETROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x8BE92E0)
#define MIHOYO_HYG_UI_POPUP_GET_ONSHOWHIDE_OFFSET UNITYSDK_OFFSET(0x8BEA3B0)
#define MIHOYO_HYG_UI_POPUP_HIDEPOPUP_OFFSET UNITYSDK_OFFSET(0x8BEA000)
#define MIHOYO_HYG_UI_POPUP_HIDE_OFFSET UNITYSDK_OFFSET(0x8BEA210)
#define MIHOYO_HYG_UI_POPUP_ISSHOW_OFFSET UNITYSDK_OFFSET(0x8BEA890)
#define MIHOYO_HYG_UI_POPUP_ONCONTROLCLICKED_OFFSET UNITYSDK_OFFSET(0x8BEA930)
#define MIHOYO_HYG_UI_POPUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8BEA9E0)
#define MIHOYO_HYG_UI_POPUP_ONTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x8BEADB0)
#define MIHOYO_HYG_UI_POPUP_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0x8BE9BC0)
#define MIHOYO_HYG_UI_POPUP_SET_ONSHOWHIDE_OFFSET UNITYSDK_OFFSET(0x8BEADA0)
#define MIHOYO_HYG_UI_POPUP_SHOWPOPUP_OFFSET UNITYSDK_OFFSET(0x8BE8E30)
#define MIHOYO_HYG_UI_POPUP_SHOW_OFFSET UNITYSDK_OFFSET(0x8BEA3E0)
#define MIHOYO_HYG_UI_POPUP_SYNCTOGGLESTATE_OFFSET UNITYSDK_OFFSET(0x8BE97E0)
#define MIHOYO_HYG_UI_POPUP_TOGGLEPOPUP_OFFSET UNITYSDK_OFFSET(0x8BEA2B0)
#define MIHOYO_HYG_UI_POPUP_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0x8BEA480)
#define MIHOYO_HYG_UI_POPUP__CTOR_OFFSET UNITYSDK_OFFSET(0x8BEA3C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int PopUp_TypeDefinitionIndex = 20790;

	class PopUp : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Selectable* _control; // 0x20
		::UnityEngine::RectTransform* _popup; // 0x28
		::System::Boolean _enableAnimation; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::UI::UIAnimationHelper* _animationHelper; // 0x38
		::System::Action_1<::System::Boolean>* _onShowHide; // 0x40
		::System::Boolean _isShown; // 0x48
		::System::Byte _padding1[0x7];
		::UnityEngine::GameObject* _blocker; // 0x50
		::UnityEngine::GameObject* _popupContainer; // 0x58
		::UnityEngine::Transform* _originalPopupParent; // 0x60
		::miHoYo::HYG::UI::ToggleEx* _toggleEx; // 0x68
		::UnityEngine::UI::Toggle* _toggle; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP__CTOR_OFFSET))(this);
		}

		::System::Void ShowPopup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_SHOWPOPUP_OFFSET))(this);
		}

		::System::Void SyncToggleState(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_SYNCTOGGLESTATE_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void CompleteHidePopup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_COMPLETEHIDEPOPUP_OFFSET))(this);
		}

		::System::Void RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void HidePopup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_HIDEPOPUP_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_HIDE_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_OnShowHide()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_GET_ONSHOWHIDE_OFFSET))(this);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_SHOW_OFFSET))(this);
		}

		::System::Void UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::System::Boolean IsShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_ISSHOW_OFFSET))(this);
		}

		::System::Void OnControlClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_ONCONTROLCLICKED_OFFSET))(this);
		}

		::System::Void TogglePopup(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_TOGGLEPOPUP_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void CreateBlocker(::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_CREATEBLOCKER_OFFSET))(this, EF161BAA3C9EB0E2);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_AWAKE_OFFSET))(this);
		}

		::UnityEngine::Canvas* GetRootCanvas()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_GETROOTCANVAS_OFFSET))(this);
		}

		::System::Void set_OnShowHide(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_SET_ONSHOWHIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnToggleValueChanged(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POPUP_ONTOGGLEVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
