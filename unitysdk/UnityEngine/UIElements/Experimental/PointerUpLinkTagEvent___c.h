#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::Experimental { class PointerUpLinkTagEvent; }

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERUPLINKTAGEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152F7AF0)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERUPLINKTAGEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152F7B30)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERUPLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152F7B40)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int PointerUpLinkTagEvent___c_TypeDefinitionIndex = 49375;

	class PointerUpLinkTagEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerUpLinkTagEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B828, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERUPLINKTAGEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERUPLINKTAGEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Experimental::PointerUpLinkTagEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::Experimental::PointerUpLinkTagEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERUPLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
