#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class AttachToPanelEvent; }

#define UNITYENGINE_UIELEMENTS_ATTACHTOPANELEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15263740)
#define UNITYENGINE_UIELEMENTS_ATTACHTOPANELEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15263780)
#define UNITYENGINE_UIELEMENTS_ATTACHTOPANELEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15263790)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AttachToPanelEvent___c_TypeDefinitionIndex = 49062;

	class AttachToPanelEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AttachToPanelEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B268, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATTACHTOPANELEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATTACHTOPANELEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::AttachToPanelEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::AttachToPanelEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATTACHTOPANELEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
