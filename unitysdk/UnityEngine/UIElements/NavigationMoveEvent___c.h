#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class NavigationMoveEvent; }

#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15265AE0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15265B20)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15265B30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationMoveEvent___c_TypeDefinitionIndex = 49078;

	class NavigationMoveEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NavigationMoveEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B330, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::NavigationMoveEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
