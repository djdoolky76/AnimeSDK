#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class FocusEvent; }
namespace UnityEngine::UIElements { class RuntimePanel; }
namespace UnityEngine::UIElements { template <typename T1, typename T2> class EventCallback_2; }

#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1530CED0)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1530CF10)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL___C___CTOR_B__5_0_OFFSET UNITYSDK_OFFSET(0x1530CF20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RuntimePanel___c_TypeDefinitionIndex = 49457;

	class RuntimePanel___c : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::EventCallback_2<::UnityEngine::UIElements::FocusEvent*, ::UnityEngine::UIElements::RuntimePanel*>** StaticGet___9__5_0()
		{
			return (::UnityEngine::UIElements::EventCallback_2<::UnityEngine::UIElements::FocusEvent*, ::UnityEngine::UIElements::RuntimePanel*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimePanel___c_TypeDefinitionIndex)->GetStaticField(0x2BB50, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RuntimePanel___c_TypeDefinitionIndex)->GetStaticField(0x2BB58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__5_0(::UnityEngine::UIElements::FocusEvent* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::RuntimePanel* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusEvent*, ::UnityEngine::UIElements::RuntimePanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL___C___CTOR_B__5_0_OFFSET))(this, E0AE31CDB5AC59D6, A1602CC9D020D358);
		}
	};
}
