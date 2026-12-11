#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class IMGUIEvent; }

#define UNITYENGINE_UIELEMENTS_IMGUIEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1520B330)
#define UNITYENGINE_UIELEMENTS_IMGUIEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1520B370)
#define UNITYENGINE_UIELEMENTS_IMGUIEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1520B380)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IMGUIEvent___c_TypeDefinitionIndex = 48822;

	class IMGUIEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMGUIEvent___c_TypeDefinitionIndex)->GetStaticField(0x2AD88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUIEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUIEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::IMGUIEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::IMGUIEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUIEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
