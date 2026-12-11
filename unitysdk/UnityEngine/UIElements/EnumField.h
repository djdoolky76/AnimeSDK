#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EnumData.h"

namespace System { class Enum; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements { class IGenericMenu; }
namespace UnityEngine::UIElements { class NavigationSubmitEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ENUMFIELD_CHANGEVALUEFROMMENU_OFFSET UNITYSDK_OFFSET(0x152EBBB0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_CONTAINSPOINTER_OFFSET UNITYSDK_OFFSET(0x152EBDC0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_GET_INCLUDEOBSOLETEVALUES_OFFSET UNITYSDK_OFFSET(0x152ECCD0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x152EC7B0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_INIT_1_OFFSET UNITYSDK_OFFSET(0x152ECB50)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_INIT_OFFSET UNITYSDK_OFFSET(0x152EC9E0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_ONNAVIGATIONSUBMIT_OFFSET UNITYSDK_OFFSET(0x152EBF70)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_ONPOINTERDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x152ECCE0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_ONPOINTERMOVEEVENT_OFFSET UNITYSDK_OFFSET(0x152EC970)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_POPULATEDATAFROMTYPE_OFFSET UNITYSDK_OFFSET(0x152EBE30)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x152EBC00)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_SHOWMENU_OFFSET UNITYSDK_OFFSET(0x152EBFA0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x152EC9F0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_UPDATEVALUELABEL_OFFSET UNITYSDK_OFFSET(0x152EBC90)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x152EBED0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152EC390)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x152EC380)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD__SHOWMENU_B__33_0_OFFSET UNITYSDK_OFFSET(0x152EBB60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EnumField_TypeDefinitionIndex = 49349;

	class EnumField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EnumField_TypeDefinitionIndex)->GetStaticField(0x2B7E0, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EnumField_TypeDefinitionIndex)->GetStaticField(0x2B7E8, 2);
		}
		static ::System::String** StaticGet_arrowUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EnumField_TypeDefinitionIndex)->GetStaticField(0x2B7F0, 2);
		}
		static ::System::String** StaticGet_textUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EnumField_TypeDefinitionIndex)->GetStaticField(0x2B7F8, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EnumField_TypeDefinitionIndex)->GetStaticField(0x2B800, 2);
		}
		::System::Type* m_EnumType; // 0x440
		::System::Boolean m_IncludeObsoleteValues; // 0x448
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::TextElement* m_TextElement; // 0x450
		::UnityEngine::UIElements::VisualElement* m_ArrowElement; // 0x458
		::UnityEngine::EnumData m_EnumData; // 0x460
		::System::Func_1<::UnityEngine::UIElements::IGenericMenu*>* createMenuCallback; // 0x4A0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Enum* B4A7C8BA7EECA1DB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, B4A7C8BA7EECA1DB);
		}

		::System::Void _ShowMenu_b__33_0(::System::Object* B9DCC364818167B6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD__SHOWMENU_B__33_0_OFFSET))(this, B9DCC364818167B6);
		}

		::System::Void SetValueWithoutNotify(::System::Enum* ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Boolean ContainsPointer(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_CONTAINSPOINTER_OFFSET))(this, F8D25C26F55D96DB);
		}

		::System::Void PopulateDataFromType(::System::Type* EE10EA112ED07760)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_POPULATEDATAFROMTYPE_OFFSET))(this, EE10EA112ED07760);
		}

		::System::Void OnNavigationSubmit(::UnityEngine::UIElements::NavigationSubmitEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationSubmitEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_ONNAVIGATIONSUBMIT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void UpdateValueLabel(::System::Enum* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_UPDATEVALUELABEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ChangeValueFromMenu(::System::Object* A6EFF0EBB0D6C6C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_CHANGEVALUEFROMMENU_OFFSET))(this, A6EFF0EBB0D6C6C4);
		}

		::System::Void OnPointerMoveEvent(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_ONPOINTERMOVEEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Initialize(::System::Enum* B4A7C8BA7EECA1DB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_INITIALIZE_OFFSET))(this, B4A7C8BA7EECA1DB);
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void Init(::System::Enum* B4A7C8BA7EECA1DB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_INIT_OFFSET))(this, B4A7C8BA7EECA1DB);
		}

		::System::Boolean get_includeObsoleteValues()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_GET_INCLUDEOBSOLETEVALUES_OFFSET))(this);
		}

		::System::Void OnPointerDownEvent(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_ONPOINTERDOWNEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Init_1(::System::Enum* B4A7C8BA7EECA1DB, ::System::Boolean E90E36E5A4B57D52)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_INIT_1_OFFSET))(this, B4A7C8BA7EECA1DB, E90E36E5A4B57D52);
		}

		::System::Void ShowMenu()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_SHOWMENU_OFFSET))(this);
		}
	};
}
