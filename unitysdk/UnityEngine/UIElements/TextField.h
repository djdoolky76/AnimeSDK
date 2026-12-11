#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class TextField_TextInput; }

#define UNITYENGINE_UIELEMENTS_TEXTFIELD_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x15205A50)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_GET_TEXTINPUT_OFFSET UNITYSDK_OFFSET(0x15205BD0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x15206070)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_ONVIEWDATAREADY_OFFSET UNITYSDK_OFFSET(0x15206440)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x15205E00)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_SET_MULTILINE_OFFSET UNITYSDK_OFFSET(0x15205B50)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x15205F30)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x152060B0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_UPDATETEXTFROMVALUE_OFFSET UNITYSDK_OFFSET(0x15206510)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x15205DF0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15206010)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152063E0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15206410)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x152060C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextField_TypeDefinitionIndex = 48796;

	class TextField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextField_TypeDefinitionIndex)->GetStaticField(0x2AFF8, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextField_TypeDefinitionIndex)->GetStaticField(0x2B000, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextField_TypeDefinitionIndex)->GetStaticField(0x2B008, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B, ::System::Boolean B8AD829E13545E06, ::System::Boolean B4B4A16DC403A58D, ::System::Char E3436482C3418C3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B, B8AD829E13545E06, B4B4A16DC403A58D, E3436482C3418C3E);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD__CTOR_2_OFFSET))(this, BBA57A1F07D4D913);
		}

		::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_EXECUTEDEFAULTACTION_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_multiline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_SET_MULTILINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ValueToString(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_VALUETOSTRING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::TextField_TextInput* get_textInput()
		{
			return ((::UnityEngine::UIElements::TextField_TextInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_GET_TEXTINPUT_OFFSET))(this);
		}

		::System::Void SetValueWithoutNotify(::System::String* ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void set_value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_GET_VALUE_OFFSET))(this);
		}

		::System::String* StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::Void OnViewDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_ONVIEWDATAREADY_OFFSET))(this);
		}

		::System::Void UpdateTextFromValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_UPDATETEXTFROMVALUE_OFFSET))(this);
		}
	};
}
