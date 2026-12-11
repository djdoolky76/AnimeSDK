#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }

#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xA717FF0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GETTIPS_OFFSET UNITYSDK_OFFSET(0xA718370)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xA717D60)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xA718360)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_NOTIFYBINDINGSCHANGED_OFFSET UNITYSDK_OFFSET(0xA717D70)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA7180D0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA718200)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_SETMODAL_OFFSET UNITYSDK_OFFSET(0xA717EB0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xA717EA0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA718410)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigationActionBindableBase_TypeDefinitionIndex = 25859;

	class UINavigationActionBindableBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Input::UINavigationActionCollector* _registeredCollector; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GET_ISMODAL_OFFSET))(this);
		}

		::System::Void NotifyBindingsChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_NOTIFYBINDINGSCHANGED_OFFSET))(this);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetModal(::System::Boolean A9F45DF561293744)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_SETMODAL_OFFSET))(this, A9F45DF561293744);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode()
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GETNAVINODE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONACTIONBINDABLEBASE_GETTIPS_OFFSET))(this);
		}
	};
}
