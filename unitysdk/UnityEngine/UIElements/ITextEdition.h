#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TouchScreenKeyboardType.h"

#define UNITYENGINE_UIELEMENTS_ITEXTEDITION_GET_AUTOCORRECTION_OFFSET UNITYSDK_OFFSET(0x1530D2F0)
#define UNITYENGINE_UIELEMENTS_ITEXTEDITION_GET_HIDEMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0x1530D4A0)
#define UNITYENGINE_UIELEMENTS_ITEXTEDITION_GET_KEYBOARDTYPE_OFFSET UNITYSDK_OFFSET(0x1530D410)
#define UNITYENGINE_UIELEMENTS_ITEXTEDITION_SET_AUTOCORRECTION_OFFSET UNITYSDK_OFFSET(0x1530D380)
#define UNITYENGINE_UIELEMENTS_ITEXTEDITION_SET_HIDEMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0x1530D1D0)
#define UNITYENGINE_UIELEMENTS_ITEXTEDITION_SET_KEYBOARDTYPE_OFFSET UNITYSDK_OFFSET(0x1530D260)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ITextEdition_TypeDefinitionIndex = 49466;

	class ITextEdition
	{
	public:
		::System::Void set_hideMobileInput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ITEXTEDITION_SET_HIDEMOBILEINPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_keyboardType(::UnityEngine::TouchScreenKeyboardType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TouchScreenKeyboardType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ITEXTEDITION_SET_KEYBOARDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_autoCorrection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ITEXTEDITION_GET_AUTOCORRECTION_OFFSET))(this);
		}

		::System::Void set_autoCorrection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ITEXTEDITION_SET_AUTOCORRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TouchScreenKeyboardType get_keyboardType()
		{
			return ((::UnityEngine::TouchScreenKeyboardType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ITEXTEDITION_GET_KEYBOARDTYPE_OFFSET))(this);
		}

		::System::Boolean get_hideMobileInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ITEXTEDITION_GET_HIDEMOBILEINPUT_OFFSET))(this);
		}
	};
}
