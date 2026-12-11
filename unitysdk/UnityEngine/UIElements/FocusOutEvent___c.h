#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class FocusOutEvent; }

#define UNITYENGINE_UIELEMENTS_FOCUSOUTEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FCDB0)
#define UNITYENGINE_UIELEMENTS_FOCUSOUTEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151FCDF0)
#define UNITYENGINE_UIELEMENTS_FOCUSOUTEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151FCE00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FocusOutEvent___c_TypeDefinitionIndex = 48752;

	class FocusOutEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FocusOutEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AD40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSOUTEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSOUTEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::FocusOutEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::FocusOutEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSOUTEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
