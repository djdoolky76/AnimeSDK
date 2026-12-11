#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerCaptureEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151C8910)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151C8950)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151C8960)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerCaptureEvent___c_TypeDefinitionIndex = 48571;

	class PointerCaptureEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerCaptureEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AED8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerCaptureEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerCaptureEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
