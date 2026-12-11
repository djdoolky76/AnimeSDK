#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerEnterEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERENTEREVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FEAF0)
#define UNITYENGINE_UIELEMENTS_POINTERENTEREVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151FEB30)
#define UNITYENGINE_UIELEMENTS_POINTERENTEREVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151FEB40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerEnterEvent___c_TypeDefinitionIndex = 48765;

	class PointerEnterEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerEnterEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AEF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERENTEREVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERENTEREVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerEnterEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerEnterEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERENTEREVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
