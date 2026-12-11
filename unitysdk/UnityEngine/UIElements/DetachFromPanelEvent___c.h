#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class DetachFromPanelEvent; }

#define UNITYENGINE_UIELEMENTS_DETACHFROMPANELEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15241A90)
#define UNITYENGINE_UIELEMENTS_DETACHFROMPANELEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15241AD0)
#define UNITYENGINE_UIELEMENTS_DETACHFROMPANELEVENT___C___CCTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x15241AE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DetachFromPanelEvent___c_TypeDefinitionIndex = 48940;

	class DetachFromPanelEvent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DetachFromPanelEvent___c_TypeDefinitionIndex)->GetStaticField(0x2B2C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DETACHFROMPANELEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DETACHFROMPANELEVENT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::DetachFromPanelEvent* __cctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::DetachFromPanelEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DETACHFROMPANELEVENT___C___CCTOR_B__0_0_OFFSET))(this);
		}
	};
}
