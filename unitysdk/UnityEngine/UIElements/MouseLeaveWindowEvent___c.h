#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseLeaveWindowEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSELEAVEWINDOWEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E6F40)
#define UNITYENGINE_UIELEMENTS_MOUSELEAVEWINDOWEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152E6F80)
#define UNITYENGINE_UIELEMENTS_MOUSELEAVEWINDOWEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152E6F90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseLeaveWindowEvent___c_TypeDefinitionIndex = 49327;

	class MouseLeaveWindowEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseLeaveWindowEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B908, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSELEAVEWINDOWEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSELEAVEWINDOWEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseLeaveWindowEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseLeaveWindowEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSELEAVEWINDOWEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
