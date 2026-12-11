#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseDownEvent; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

#define UNITYENGINE_UIELEMENTS_ENUMFIELD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152ED0A0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152ED0E0)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD___C___CTOR_B__22_0_OFFSET UNITYSDK_OFFSET(0x152ED0F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EnumField___c_TypeDefinitionIndex = 49348;

	class EnumField___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnumField___c_TypeDefinitionIndex)->GetStaticField(0x2BB40, 2);
		}
		static ::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::MouseDownEvent*>** StaticGet___9__22_0()
		{
			return (::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::MouseDownEvent*>**)Il2CppClass::FromTypeDefinitionIndex(EnumField___c_TypeDefinitionIndex)->GetStaticField(0x2BB48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__22_0(::UnityEngine::UIElements::MouseDownEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD___C___CTOR_B__22_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
