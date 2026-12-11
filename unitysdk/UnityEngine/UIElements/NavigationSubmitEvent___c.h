#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class NavigationSubmitEvent; }

#define UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15227B30)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15227B70)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15227B80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationSubmitEvent___c_TypeDefinitionIndex = 48866;

	class NavigationSubmitEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NavigationSubmitEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B338, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::NavigationSubmitEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::NavigationSubmitEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
