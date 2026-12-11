#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ValidateCommandEvent; }

#define UNITYENGINE_UIELEMENTS_VALIDATECOMMANDEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151DA380)
#define UNITYENGINE_UIELEMENTS_VALIDATECOMMANDEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151DA3C0)
#define UNITYENGINE_UIELEMENTS_VALIDATECOMMANDEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151DA3D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ValidateCommandEvent___c_TypeDefinitionIndex = 48611;

	class ValidateCommandEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ValidateCommandEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B100, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VALIDATECOMMANDEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VALIDATECOMMANDEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ValidateCommandEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::ValidateCommandEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VALIDATECOMMANDEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
