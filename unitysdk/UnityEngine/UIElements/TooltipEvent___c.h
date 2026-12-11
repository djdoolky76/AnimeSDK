#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class TooltipEvent; }

#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E4310)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152E4350)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x152E4360)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TooltipEvent___c_TypeDefinitionIndex = 49310;

	class TooltipEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TooltipEvent___c_TypeDefinitionIndex)->GetStaticField(0x2BA10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::TooltipEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::TooltipEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
