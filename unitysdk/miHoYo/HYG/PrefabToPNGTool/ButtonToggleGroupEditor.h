#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Dropdown_DropdownEvent; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_ADD_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xD390140)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_AWAKE_OFFSET UNITYSDK_OFFSET(0xD38FDE0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_GET_ONVALUECHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xD390340)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_GET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xD38FDD0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD38F860)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_REFRESHVISUAL_OFFSET UNITYSDK_OFFSET(0xD38FBE0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_REMOVE_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xD3902D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_SELECT_OFFSET UNITYSDK_OFFSET(0xD38FAC0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD3901B0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int ButtonToggleGroupEditor_TypeDefinitionIndex = 18241;

	class ButtonToggleGroupEditor : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UI::Button*>* buttons; // 0x20
		::UnityEngine::Color normalColor; // 0x28
		::UnityEngine::Color selectedColor; // 0x38
		::System::Int32 _selectedIndex; // 0x48
		::System::Byte _padding0[0x4];
		::System::Action_1<::System::Int32>* OnValueChanged; // 0x50
		::UnityEngine::UI::Dropdown_DropdownEvent* onValueChanged; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void Select(::System::Int32 A49D34EC4D431153, ::System::Boolean E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_SELECT_OFFSET))(this, A49D34EC4D431153, E05ADB366E3A07DE);
		}

		::System::Int32 get_SelectedIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_GET_SELECTEDINDEX_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_AWAKE_OFFSET))(this);
		}

		::System::Void RefreshVisual()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_REFRESHVISUAL_OFFSET))(this);
		}

		::System::Void add_OnValueChanged(::System::Action_1<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_ADD_ONVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_OnValueChanged(::System::Action_1<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_REMOVE_ONVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UI::Dropdown_DropdownEvent* get_OnValueChangedEvent()
		{
			return ((::UnityEngine::UI::Dropdown_DropdownEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_GET_ONVALUECHANGEDEVENT_OFFSET))(this);
		}
	};
}
