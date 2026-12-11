#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualTreeAsset; }

#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x1526CDB0)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0x1526CDC0)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_SETCONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x1523D9E0)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_SET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0x1526CDA0)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_SET_TEMPLATESOURCE_OFFSET UNITYSDK_OFFSET(0x1526CD90)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15260B40)
#define UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x1523BC90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TemplateContainer_TypeDefinitionIndex = 49116;

	class TemplateContainer : public ::UnityEngine::UIElements::BindableElement
	{
	public:
		::System::String* _templateId_k__BackingField; // 0x3D8
		::UnityEngine::UIElements::VisualElement* m_ContentContainer; // 0x3E0
		::UnityEngine::UIElements::VisualTreeAsset* m_TemplateSource; // 0x3E8

		::System::Void _ctor(::System::String* FC1B729BB8DADA4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER__CTOR_OFFSET))(this, FC1B729BB8DADA4F);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER__CTOR_1_OFFSET))(this);
		}

		::System::Void set_templateSource(::UnityEngine::UIElements::VisualTreeAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_SET_TEMPLATESOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_templateId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_SET_TEMPLATEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetContentContainer(::UnityEngine::UIElements::VisualElement* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_SETCONTENTCONTAINER_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		::System::String* get_templateId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEMPLATECONTAINER_GET_TEMPLATEID_OFFSET))(this);
		}
	};
}
