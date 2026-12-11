#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::UIElements { class Clickable; }

#define UNITYENGINE_UIELEMENTS_REPEATBUTTON_ADDACTION_OFFSET UNITYSDK_OFFSET(0x15209220)
#define UNITYENGINE_UIELEMENTS_REPEATBUTTON_SETACTION_OFFSET UNITYSDK_OFFSET(0x15208FF0)
#define UNITYENGINE_UIELEMENTS_REPEATBUTTON__CCTOR_OFFSET UNITYSDK_OFFSET(0x152091E0)
#define UNITYENGINE_UIELEMENTS_REPEATBUTTON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15209170)
#define UNITYENGINE_UIELEMENTS_REPEATBUTTON__CTOR_OFFSET UNITYSDK_OFFSET(0x151DB380)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RepeatButton_TypeDefinitionIndex = 48813;

	class RepeatButton : public ::UnityEngine::UIElements::TextElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RepeatButton_TypeDefinitionIndex)->GetStaticField(0x2AF90, 2);
		}
		::UnityEngine::UIElements::Clickable* m_Clickable; // 0x4A0

		::System::Void _ctor(::System::Action* F528A4F8CE0F463B, ::System::Int64 E88D248FCFA01754, ::System::Int64 A464EDA5FEB20ECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON__CTOR_OFFSET))(this, F528A4F8CE0F463B, E88D248FCFA01754, A464EDA5FEB20ECB);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON__CTOR_1_OFFSET))(this);
		}

		::System::Void SetAction(::System::Action* F528A4F8CE0F463B, ::System::Int64 E88D248FCFA01754, ::System::Int64 A464EDA5FEB20ECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON_SETACTION_OFFSET))(this, F528A4F8CE0F463B, E88D248FCFA01754, A464EDA5FEB20ECB);
		}

		::System::Void AddAction(::System::Action* F528A4F8CE0F463B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON_ADDACTION_OFFSET))(this, F528A4F8CE0F463B);
		}
	};
}
