#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::Input { class UINavigationShortcutTipDisplay; }

#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_APPLYTIPSANDNOTIFY_OFFSET UNITYSDK_OFFSET(0xA109680)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA1091F0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_ENTERMODAL_OFFSET UNITYSDK_OFFSET(0xA109FF0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_EXITMODAL_OFFSET UNITYSDK_OFFSET(0xA10A390)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_FINDMODALCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xA109B60)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_GETCURRENTTIPS_OFFSET UNITYSDK_OFFSET(0xA109D50)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xA109FE0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_GET_ISTIPSDIRTY_OFFSET UNITYSDK_OFFSET(0xA10A1B0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_NOTIFYDISPLAY_OFFSET UNITYSDK_OFFSET(0xA109EB0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_ONFOCUSCHAINCHANGED_OFFSET UNITYSDK_OFFSET(0xA109DF0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_REFRESHFROMCOLLECTORS_OFFSET UNITYSDK_OFFSET(0xA1093A0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_REGISTERCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xA10A1C0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_UNREGISTERCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xA10A0A0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xA10A430)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UIShortcutTipHandler_TypeDefinitionIndex = 23874;

	class UIShortcutTipHandler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINavigationActionCollector*>* _collectors; // 0x20
		::miHoYo::HYG::Input::UINavigationShortcutTipDisplay* _display; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _currentTips; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _allCollectorTips; // 0x38
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Input::JoyPadKeyTip>* _deduplicateSet; // 0x40
		::System::Boolean _tipsDirty; // 0x48
		::System::Boolean _isModal; // 0x49

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_AWAKE_OFFSET))(this);
		}

		::System::Void RefreshFromCollectors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_REFRESHFROMCOLLECTORS_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigationActionCollector* FindModalCollector()
		{
			return ((::miHoYo::HYG::Input::UINavigationActionCollector*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_FINDMODALCOLLECTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetCurrentTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_GETCURRENTTIPS_OFFSET))(this);
		}

		::System::Void OnFocusChainChanged(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* EBE98BECAFE9FA4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_ONFOCUSCHAINCHANGED_OFFSET))(this, EBE98BECAFE9FA4A);
		}

		::System::Void ApplyTipsAndNotify(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* FFBA075C68951A4B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_APPLYTIPSANDNOTIFY_OFFSET))(this, FFBA075C68951A4B);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_GET_ISMODAL_OFFSET))(this);
		}

		::System::Void EnterModal(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* E2F3387CF0B335DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_ENTERMODAL_OFFSET))(this, E2F3387CF0B335DE);
		}

		::System::Void UnregisterCollector(::miHoYo::HYG::Input::UINavigationActionCollector* E270F947CEA15451)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigationActionCollector*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_UNREGISTERCOLLECTOR_OFFSET))(this, E270F947CEA15451);
		}

		::System::Boolean get_IsTipsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_GET_ISTIPSDIRTY_OFFSET))(this);
		}

		::System::Void RegisterCollector(::miHoYo::HYG::Input::UINavigationActionCollector* E270F947CEA15451)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigationActionCollector*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_REGISTERCOLLECTOR_OFFSET))(this, E270F947CEA15451);
		}

		::System::Void ExitModal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_EXITMODAL_OFFSET))(this);
		}

		::System::Void NotifyDisplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_NOTIFYDISPLAY_OFFSET))(this);
		}
	};
}
