#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class KeyDownEvent; }

#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15244880)
#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152448C0)
#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152448D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyDownEvent___c_TypeDefinitionIndex = 48956;

	class KeyDownEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KeyDownEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::KeyDownEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::KeyDownEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
