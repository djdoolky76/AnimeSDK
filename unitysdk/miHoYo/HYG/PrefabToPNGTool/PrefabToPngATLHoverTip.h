#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class GUIStyle; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBF7E460)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONGUI_OFFSET UNITYSDK_OFFSET(0xBF7E5B0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xBF7E500)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xBF7EB90)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_SETTEXT_OFFSET UNITYSDK_OFFSET(0xBF7E390)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP__CTOR_OFFSET UNITYSDK_OFFSET(0xBF7E440)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngATLHoverTip_TypeDefinitionIndex = 11229;

	class PrefabToPngATLHoverTip : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* _text; // 0x20
		::System::Boolean _hovered; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::GUIStyle* _style; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP__CTOR_OFFSET))(this);
		}

		::System::Void SetText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_SETTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONGUI_OFFSET))(this);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGATLHOVERTIP_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}
	};
}
