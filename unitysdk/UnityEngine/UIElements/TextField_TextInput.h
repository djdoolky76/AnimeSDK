#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT_SET_ISPASSWORDFIELD_OFFSET UNITYSDK_OFFSET(0x152069B0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT_SET_MULTILINE_OFFSET UNITYSDK_OFFSET(0x15205C40)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x15206AA0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x15206380)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextField_TextInput_TypeDefinitionIndex = 48795;

	class TextField_TextInput
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT__CTOR_OFFSET))(this);
		}

		::System::Void set_multiline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT_SET_MULTILINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isPasswordField(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT_SET_ISPASSWORDFIELD_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_TEXTINPUT_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}
	};
}
