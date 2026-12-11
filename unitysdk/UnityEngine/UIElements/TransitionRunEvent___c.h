#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class TransitionRunEvent; }

#define UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15282CF0)
#define UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15282D30)
#define UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15282D40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionRunEvent___c_TypeDefinitionIndex = 49171;

	class TransitionRunEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TransitionRunEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::TransitionRunEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::TransitionRunEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
