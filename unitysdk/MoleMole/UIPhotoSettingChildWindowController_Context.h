#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MAJDFPDKNDH;
namespace MoleMole { class UIStickerShowWidgetController; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWFRAME_OFFSET UNITYSDK_OFFSET(0x183EBE40)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWSETTINGSCOPEDFRONT_OFFSET UNITYSDK_OFFSET(0x183EBE20)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWSTICKER_OFFSET UNITYSDK_OFFSET(0x183EBE60)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWVOLUME_OFFSET UNITYSDK_OFFSET(0x183EBE00)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_RESETSETTINGTABINDEX_OFFSET UNITYSDK_OFFSET(0x183EBE80)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWFRAME_OFFSET UNITYSDK_OFFSET(0x183EBE50)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWSETTINGSCOPEDFRONT_OFFSET UNITYSDK_OFFSET(0x183EBE30)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWSTICKER_OFFSET UNITYSDK_OFFSET(0x183EBE70)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWVOLUME_OFFSET UNITYSDK_OFFSET(0x183EBE10)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_RESETSETTINGTABINDEX_OFFSET UNITYSDK_OFFSET(0x183EBE90)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x183EBEA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoSettingChildWindowController_Context_TypeDefinitionIndex = 54886;

	class UIPhotoSettingChildWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnToggleVirtualCursor; // 0x28
		::System::Func_2<::MoleMole::InputActionEvent, ::System::Boolean>* OnInputActiveHandle; // 0x30
		::MAJDFPDKNDH* SpecialGestureData; // 0x38
		::System::Func_1<::UnityEngine::RectTransform*>* GetStickerRoot; // 0x40
		::System::Func_1<::System::Collections::Generic::IList_1<::MoleMole::UIStickerShowWidgetController*>*>* GetActiveStickerWidgetCtrlList; // 0x48
		::System::Boolean _ResetSettingTabIndex_k__BackingField; // 0x50
		::System::Boolean _IsShowSettingScopedFront_k__BackingField; // 0x51
		::System::Boolean _IsShowVolume_k__BackingField; // 0x52
		::System::Boolean _IsShowSticker_k__BackingField; // 0x53
		::System::Boolean _IsShowFrame_k__BackingField; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsShowVolume()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWVOLUME_OFFSET))(this);
		}

		::System::Void set_IsShowVolume(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWVOLUME_OFFSET))(this, value);
		}

		::System::Boolean get_IsShowSettingScopedFront()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWSETTINGSCOPEDFRONT_OFFSET))(this);
		}

		::System::Void set_IsShowSettingScopedFront(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWSETTINGSCOPEDFRONT_OFFSET))(this, value);
		}

		::System::Boolean get_IsShowFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWFRAME_OFFSET))(this);
		}

		::System::Void set_IsShowFrame(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWFRAME_OFFSET))(this, value);
		}

		::System::Boolean get_IsShowSticker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_ISSHOWSTICKER_OFFSET))(this);
		}

		::System::Void set_IsShowSticker(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_ISSHOWSTICKER_OFFSET))(this, value);
		}

		::System::Boolean get_ResetSettingTabIndex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_GET_RESETSETTINGTABINDEX_OFFSET))(this);
		}

		::System::Void set_ResetSettingTabIndex(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER_CONTEXT_SET_RESETSETTINGTABINDEX_OFFSET))(this, value);
		}
	};
}
