#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class EventBase; }

#define UNITYENGINE_UIELEMENTS_HASH128FIELD_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x152ED6B0)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152ED4F0)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x152ED520)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x152ED950)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x152ED180)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_UPDATETEXTFROMVALUE_OFFSET UNITYSDK_OFFSET(0x152ED9B0)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_UPDATEVALUEFROMTEXT_OFFSET UNITYSDK_OFFSET(0x152ED2C0)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x152ED500)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x152ED120)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152ED3E0)
#define UNITYENGINE_UIELEMENTS_HASH128FIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x152ED3D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Hash128Field_TypeDefinitionIndex = 49353;

	class Hash128Field
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Hash128Field_TypeDefinitionIndex)->GetStaticField(0x2B830, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Hash128Field_TypeDefinitionIndex)->GetStaticField(0x2B838, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Hash128Field_TypeDefinitionIndex)->GetStaticField(0x2B840, 2);
		}
		::System::Boolean m_UpdateTextFromValue; // 0x460

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		::UnityEngine::Hash128 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::UnityEngine::Hash128(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::Void UpdateValueFromText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_UPDATEVALUEFROMTEXT_OFFSET))(this);
		}

		::UnityEngine::Hash128 get_value()
		{
			return ((::UnityEngine::Hash128(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_GET_VALUE_OFFSET))(this);
		}

		::System::String* ValueToString(::UnityEngine::Hash128 E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_VALUETOSTRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValueWithoutNotify(::UnityEngine::Hash128 ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_EXECUTEDEFAULTACTION_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_value(::UnityEngine::Hash128 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateTextFromValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HASH128FIELD_UPDATETEXTFROMVALUE_OFFSET))(this);
		}
	};
}
