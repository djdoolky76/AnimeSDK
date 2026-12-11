#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerMoveEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERMOVEEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151BA3A0)
#define UNITYENGINE_UIELEMENTS_POINTERMOVEEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151BA3E0)
#define UNITYENGINE_UIELEMENTS_POINTERMOVEEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151BA3F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerMoveEvent___c_TypeDefinitionIndex = 48514;

	class PointerMoveEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerMoveEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AF08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERMOVEEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERMOVEEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerMoveEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerMoveEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERMOVEEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
