#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::Experimental { class PointerMoveLinkTagEvent; }

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERMOVELINKTAGEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15303750)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERMOVELINKTAGEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15303790)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERMOVELINKTAGEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x153037A0)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int PointerMoveLinkTagEvent___c_TypeDefinitionIndex = 49426;

	class PointerMoveLinkTagEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerMoveLinkTagEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERMOVELINKTAGEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERMOVELINKTAGEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Experimental::PointerMoveLinkTagEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::Experimental::PointerMoveLinkTagEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTERMOVELINKTAGEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
