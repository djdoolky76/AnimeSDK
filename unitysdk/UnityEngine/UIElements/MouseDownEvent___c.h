#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseDownEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15266830)
#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15266870)
#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15266880)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseDownEvent___c_TypeDefinitionIndex = 49088;

	class MouseDownEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseDownEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B320, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseDownEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseDownEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
