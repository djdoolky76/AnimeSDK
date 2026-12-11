#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class TransitionEndEvent; }

#define UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151C78E0)
#define UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151C7920)
#define UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151C7930)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionEndEvent___c_TypeDefinitionIndex = 48563;

	class TransitionEndEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TransitionEndEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::TransitionEndEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::TransitionEndEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
