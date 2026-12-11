#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerCancelEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERCANCELEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151C81C0)
#define UNITYENGINE_UIELEMENTS_POINTERCANCELEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151C8200)
#define UNITYENGINE_UIELEMENTS_POINTERCANCELEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151C8210)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerCancelEvent___c_TypeDefinitionIndex = 48565;

	class PointerCancelEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerCancelEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AED0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCANCELEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCANCELEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerCancelEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerCancelEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCANCELEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
