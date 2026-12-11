#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ContextualMenuPopulateEvent; }

#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152286D0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15228710)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15228720)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ContextualMenuPopulateEvent___c_TypeDefinitionIndex = 48869;

	class ContextualMenuPopulateEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ContextualMenuPopulateEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B2B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ContextualMenuPopulateEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::ContextualMenuPopulateEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
