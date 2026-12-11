#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseCaptureEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15303A50)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15303A90)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15303AA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseCaptureEvent___c_TypeDefinitionIndex = 49432;

	class MouseCaptureEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MouseCaptureEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B8E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSECAPTUREEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSECAPTUREEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::MouseCaptureEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::MouseCaptureEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSECAPTUREEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
