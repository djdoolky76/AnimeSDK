#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseOutEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEOUTEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15206EF0)
#define UNITYENGINE_UIELEMENTS_MOUSEOUTEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15206F30)
#define UNITYENGINE_UIELEMENTS_MOUSEOUTEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15206F40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseOutEvent___c_TypeDefinitionIndex = 48803;

	class MouseOutEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseOutEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AE98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEOUTEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEOUTEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseOutEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseOutEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEOUTEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
