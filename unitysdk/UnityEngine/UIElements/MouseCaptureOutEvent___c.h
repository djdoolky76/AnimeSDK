#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseCaptureOutEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREOUTEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FD8C0)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREOUTEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151FD900)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREOUTEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151FD910)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseCaptureOutEvent___c_TypeDefinitionIndex = 48758;

	class MouseCaptureOutEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseCaptureOutEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AE90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSECAPTUREOUTEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSECAPTUREOUTEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseCaptureOutEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseCaptureOutEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSECAPTUREOUTEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
