#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::Experimental { class PointerOverLinkTagEvent; }

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROVERLINKTAGEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D9E40)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROVERLINKTAGEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152D9E80)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROVERLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152D9E90)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int PointerOverLinkTagEvent___c_TypeDefinitionIndex = 49286;

	class PointerOverLinkTagEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerOverLinkTagEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B820, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROVERLINKTAGEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROVERLINKTAGEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Experimental::PointerOverLinkTagEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::Experimental::PointerOverLinkTagEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROVERLINKTAGEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
