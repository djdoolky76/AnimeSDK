#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerDownEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERDOWNEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526BDA0)
#define UNITYENGINE_UIELEMENTS_POINTERDOWNEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1526BDE0)
#define UNITYENGINE_UIELEMENTS_POINTERDOWNEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1526BDF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerDownEvent___c_TypeDefinitionIndex = 49105;

	class PointerDownEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerDownEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDOWNEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDOWNEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerDownEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerDownEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDOWNEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
