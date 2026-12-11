#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseEnterWindowEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEENTERWINDOWEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15303DF0)
#define UNITYENGINE_UIELEMENTS_MOUSEENTERWINDOWEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15303E30)
#define UNITYENGINE_UIELEMENTS_MOUSEENTERWINDOWEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15303E40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseEnterWindowEvent___c_TypeDefinitionIndex = 49434;

	class MouseEnterWindowEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseEnterWindowEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B8F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEENTERWINDOWEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEENTERWINDOWEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseEnterWindowEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseEnterWindowEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEENTERWINDOWEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
