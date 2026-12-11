#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class PointerOverEvent; }

#define UNITYENGINE_UIELEMENTS_POINTEROVEREVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152663D0)
#define UNITYENGINE_UIELEMENTS_POINTEROVEREVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15266410)
#define UNITYENGINE_UIELEMENTS_POINTEROVEREVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15266420)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerOverEvent___c_TypeDefinitionIndex = 49086;

	class PointerOverEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PointerOverEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B348, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEROVEREVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEROVEREVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::PointerOverEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::PointerOverEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEROVEREVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
