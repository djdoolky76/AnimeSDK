#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class KeyUpEvent; }

#define UNITYENGINE_UIELEMENTS_KEYUPEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151B50A0)
#define UNITYENGINE_UIELEMENTS_KEYUPEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151B50E0)
#define UNITYENGINE_UIELEMENTS_KEYUPEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151B50F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyUpEvent___c_TypeDefinitionIndex = 48496;

	class KeyUpEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KeyUpEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AE88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYUPEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYUPEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::KeyUpEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::KeyUpEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYUPEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
