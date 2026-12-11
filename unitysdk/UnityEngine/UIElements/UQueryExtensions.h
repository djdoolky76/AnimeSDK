#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UQueryState_1.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UQUERYEXTENSIONS_Q_OFFSET UNITYSDK_OFFSET(0x15210E50)
#define UNITYENGINE_UIELEMENTS_UQUERYEXTENSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15210550)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQueryExtensions_TypeDefinitionIndex = 48838;

	class UQueryExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementNameAndClassQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21AA0, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementTypeQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21AB0, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementClassQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21AC0, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementNameQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21AD0, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementTypeAndNameQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21AE0, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementTypeAndNameAndClassQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21AF0, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementEmptyQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21B00, 2);
		}
		static ::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>* StaticGet_SingleElementTypeAndClassQuery()
		{
			return (::UnityEngine::UIElements::UQueryState_1<::UnityEngine::UIElements::VisualElement*>*)Il2CppClass::FromTypeDefinitionIndex(UQueryExtensions_TypeDefinitionIndex)->GetStaticField(0x21B10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERYEXTENSIONS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::VisualElement* Q(::UnityEngine::UIElements::VisualElement* E0AE31CDB5AC59D6, ::System::String* E72BDBB74FF9E4A2, ::System::String* B057EDD21733B712)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::UnityEngine::UIElements::VisualElement*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERYEXTENSIONS_Q_OFFSET))(E0AE31CDB5AC59D6, E72BDBB74FF9E4A2, B057EDD21733B712);
		}
	};
}
