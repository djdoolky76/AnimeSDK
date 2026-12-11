#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class CustomStyleResolvedEvent; }

#define UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151CC410)
#define UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151CC450)
#define UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x151CC460)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int CustomStyleResolvedEvent___c_TypeDefinitionIndex = 48582;

	class CustomStyleResolvedEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CustomStyleResolvedEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AC78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::CustomStyleResolvedEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::CustomStyleResolvedEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
