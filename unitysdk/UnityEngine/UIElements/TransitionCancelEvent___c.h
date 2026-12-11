#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class TransitionCancelEvent; }

#define UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D8890)
#define UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152D88D0)
#define UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152D88E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionCancelEvent___c_TypeDefinitionIndex = 49277;

	class TransitionCancelEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TransitionCancelEvent___c_TypeDefinitionIndex)->GetStaticField(0x2BA18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::TransitionCancelEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::TransitionCancelEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
