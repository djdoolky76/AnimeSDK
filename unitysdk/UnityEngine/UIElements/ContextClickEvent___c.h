#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ContextClickEvent; }

#define UNITYENGINE_UIELEMENTS_CONTEXTCLICKEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15250550)
#define UNITYENGINE_UIELEMENTS_CONTEXTCLICKEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15250590)
#define UNITYENGINE_UIELEMENTS_CONTEXTCLICKEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152505A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ContextClickEvent___c_TypeDefinitionIndex = 48996;

	class ContextClickEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ContextClickEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B2B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTCLICKEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTCLICKEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ContextClickEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::ContextClickEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTCLICKEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
