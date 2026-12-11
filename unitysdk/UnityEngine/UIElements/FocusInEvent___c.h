#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class FocusInEvent; }

#define UNITYENGINE_UIELEMENTS_FOCUSINEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526DEE0)
#define UNITYENGINE_UIELEMENTS_FOCUSINEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1526DF20)
#define UNITYENGINE_UIELEMENTS_FOCUSINEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1526DF30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FocusInEvent___c_TypeDefinitionIndex = 49119;

	class FocusInEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FocusInEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B2F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSINEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSINEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::FocusInEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::FocusInEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSINEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
