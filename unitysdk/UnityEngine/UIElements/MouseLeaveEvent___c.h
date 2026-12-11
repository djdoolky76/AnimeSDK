#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseLeaveEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSELEAVEEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15323320)
#define UNITYENGINE_UIELEMENTS_MOUSELEAVEEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15323360)
#define UNITYENGINE_UIELEMENTS_MOUSELEAVEEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15323370)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseLeaveEvent___c_TypeDefinitionIndex = 49498;

	class MouseLeaveEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseLeaveEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B900, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSELEAVEEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSELEAVEEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseLeaveEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseLeaveEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSELEAVEEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
