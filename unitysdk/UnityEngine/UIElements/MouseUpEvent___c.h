#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseUpEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEUPEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1522C2A0)
#define UNITYENGINE_UIELEMENTS_MOUSEUPEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1522C2E0)
#define UNITYENGINE_UIELEMENTS_MOUSEUPEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1522C2F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseUpEvent___c_TypeDefinitionIndex = 48882;

	class MouseUpEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseUpEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B328, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEUPEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEUPEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseUpEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseUpEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEUPEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
