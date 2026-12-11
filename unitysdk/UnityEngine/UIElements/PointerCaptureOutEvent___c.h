#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerCaptureOutEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREOUTEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15333930)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREOUTEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15333970)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREOUTEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15333980)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerCaptureOutEvent___c_TypeDefinitionIndex = 49530;

	class PointerCaptureOutEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerCaptureOutEvent___c_TypeDefinitionIndex)->GetStaticField(0x2BBC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREOUTEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREOUTEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerCaptureOutEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerCaptureOutEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREOUTEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
