#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseMoveEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEMOVEEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152C5430)
#define UNITYENGINE_UIELEMENTS_MOUSEMOVEEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152C5470)
#define UNITYENGINE_UIELEMENTS_MOUSEMOVEEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152C5480)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseMoveEvent___c_TypeDefinitionIndex = 49228;

	class MouseMoveEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseMoveEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B5F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMOVEEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMOVEEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseMoveEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseMoveEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMOVEEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
