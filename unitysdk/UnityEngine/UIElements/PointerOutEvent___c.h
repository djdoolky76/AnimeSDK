#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerOutEvent; }

#define UNITYENGINE_UIELEMENTS_POINTEROUTEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151BA560)
#define UNITYENGINE_UIELEMENTS_POINTEROUTEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151BA5A0)
#define UNITYENGINE_UIELEMENTS_POINTEROUTEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151BA5B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerOutEvent___c_TypeDefinitionIndex = 48520;

	class PointerOutEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerOutEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AF10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEROUTEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEROUTEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerOutEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerOutEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEROUTEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
