#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::Experimental { class PointerDownLinkTagEvent; }

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERDOWNLINKTAGEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E7350)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERDOWNLINKTAGEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151E7390)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERDOWNLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151E73A0)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int PointerDownLinkTagEvent___c_TypeDefinitionIndex = 48648;

	class PointerDownLinkTagEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerDownLinkTagEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AD28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERDOWNLINKTAGEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERDOWNLINKTAGEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Experimental::PointerDownLinkTagEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::Experimental::PointerDownLinkTagEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERDOWNLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
