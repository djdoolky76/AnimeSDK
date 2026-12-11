#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::Experimental { class PointerOutLinkTagEvent; }

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E7060)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151E70A0)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151E70B0)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int PointerOutLinkTagEvent___c_TypeDefinitionIndex = 48646;

	class PointerOutLinkTagEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerOutLinkTagEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AD30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Experimental::PointerOutLinkTagEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::Experimental::PointerOutLinkTagEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
