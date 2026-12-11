#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseOverEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEOVEREVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152C6620)
#define UNITYENGINE_UIELEMENTS_MOUSEOVEREVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152C6660)
#define UNITYENGINE_UIELEMENTS_MOUSEOVEREVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152C6670)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseOverEvent___c_TypeDefinitionIndex = 49231;

	class MouseOverEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseOverEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B600, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEOVEREVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEOVEREVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseOverEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseOverEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEOVEREVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
