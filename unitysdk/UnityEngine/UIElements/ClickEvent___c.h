#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ClickEvent; }

#define UNITYENGINE_UIELEMENTS_CLICKEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152DFC10)
#define UNITYENGINE_UIELEMENTS_CLICKEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152DFC50)
#define UNITYENGINE_UIELEMENTS_CLICKEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152DFC60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ClickEvent___c_TypeDefinitionIndex = 49301;

	class ClickEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClickEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B7B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ClickEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::ClickEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
