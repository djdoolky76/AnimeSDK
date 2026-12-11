#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class Label; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_CALCULATEPROGRESSWIDTH_OFFSET UNITYSDK_OFFSET(0x152378E0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_GET_HIGHVALUE_OFFSET UNITYSDK_OFFSET(0x15237DD0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_GET_LOWVALUE_OFFSET UNITYSDK_OFFSET(0x15237790)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152377D0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_ONGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x15237490)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0x152374C0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x15237A90)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_HIGHVALUE_OFFSET UNITYSDK_OFFSET(0x152378A0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_LOWVALUE_OFFSET UNITYSDK_OFFSET(0x152378C0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x152377A0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x15237AC0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x152377E0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR__CTOR_OFFSET UNITYSDK_OFFSET(0x15237000)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AbstractProgressBar_TypeDefinitionIndex = 48904;

	class AbstractProgressBar : public ::UnityEngine::UIElements::BindableElement
	{
	public:
		static ::System::String** StaticGet_titleUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AbstractProgressBar_TypeDefinitionIndex)->GetStaticField(0x2B238, 2);
		}
		static ::System::String** StaticGet_backgroundUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AbstractProgressBar_TypeDefinitionIndex)->GetStaticField(0x2B240, 2);
		}
		static ::System::String** StaticGet_titleContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AbstractProgressBar_TypeDefinitionIndex)->GetStaticField(0x2B248, 2);
		}
		static ::System::String** StaticGet_progressUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AbstractProgressBar_TypeDefinitionIndex)->GetStaticField(0x2B250, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AbstractProgressBar_TypeDefinitionIndex)->GetStaticField(0x2B258, 2);
		}
		static ::System::String** StaticGet_containerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AbstractProgressBar_TypeDefinitionIndex)->GetStaticField(0x2B260, 2);
		}
		::UnityEngine::UIElements::VisualElement* m_Background; // 0x3D8
		::UnityEngine::UIElements::VisualElement* m_Progress; // 0x3E0
		::UnityEngine::UIElements::Label* m_Title; // 0x3E8
		::System::Single m_LowValue; // 0x3F0
		::System::Single m_HighValue; // 0x3F4
		::System::Single m_Value; // 0x3F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR__CCTOR_OFFSET))();
		}

		::System::Void OnGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_ONGEOMETRYCHANGED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single get_lowValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_GET_LOWVALUE_OFFSET))(this);
		}

		::System::Void set_title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_highValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_HIGHVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lowValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_LOWVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single CalculateProgressWidth(::System::Single A3E33A54D93E6797)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_CALCULATEPROGRESSWIDTH_OFFSET))(this, A3E33A54D93E6797);
		}

		::System::Void SetProgress(::System::Single A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SETPROGRESS_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void SetValueWithoutNotify(::System::Single ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_highValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_GET_HIGHVALUE_OFFSET))(this);
		}
	};
}
