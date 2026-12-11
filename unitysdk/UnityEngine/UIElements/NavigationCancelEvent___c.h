#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class NavigationCancelEvent; }

#define UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D6ED0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152D6F10)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152D6F20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationCancelEvent___c_TypeDefinitionIndex = 49264;

	class NavigationCancelEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NavigationCancelEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B910, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::NavigationCancelEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::NavigationCancelEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
