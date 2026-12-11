#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xAE36FA0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_INPUTFIELDENDEDITOR_OFFSET UNITYSDK_OFFSET(0xAE37480)
#define MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAE373D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_ONSLIDERVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xAE36E80)
#define MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_SETSLIDERVALUE_OFFSET UNITYSDK_OFFSET(0xAE375A0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xAE373B0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int CamValueItem_TypeDefinitionIndex = 5395;

	class CamValueItem : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Text* txtTitle; // 0x20
		::UnityEngine::UI::InputField* inputField; // 0x28
		::UnityEngine::UI::Slider* slider; // 0x30
		::System::Action_1<::System::Single>* _sliderValueChange; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM__CTOR_OFFSET))(this);
		}

		::System::Void OnSliderValueChange(::System::Single EA3F817F587ECCF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_ONSLIDERVALUECHANGE_OFFSET))(this, EA3F817F587ECCF7);
		}

		::System::Void Init(::System::String* F19FC6695BDA4FC0, ::System::Action_1<::System::Single>* ACAE283A7F86417C, ::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Boolean E9D6F195DE776CDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Single>*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_INIT_OFFSET))(this, F19FC6695BDA4FC0, ACAE283A7F86417C, F9A4B8BE36964FBB, E4E3FB031173C8B4, E9D6F195DE776CDE);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void InputFieldEndEditor(::System::String* A2A56FE5FE96A3B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_INPUTFIELDENDEDITOR_OFFSET))(this, A2A56FE5FE96A3B5);
		}

		::System::Void SetSliderValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_CAMVALUEITEM_SETSLIDERVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
