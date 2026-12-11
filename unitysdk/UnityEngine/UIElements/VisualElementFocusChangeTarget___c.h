#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class VisualElementFocusChangeTarget; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15304E60)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15304EA0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET___C___CCTOR_B__9_0_OFFSET UNITYSDK_OFFSET(0x15304EB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementFocusChangeTarget___c_TypeDefinitionIndex = 49441;

	class VisualElementFocusChangeTarget___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisualElementFocusChangeTarget___c_TypeDefinitionIndex)->GetStaticField(0x2BB30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElementFocusChangeTarget* __cctor_b__9_0()
		{
			return ((::UnityEngine::UIElements::VisualElementFocusChangeTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGETARGET___C___CCTOR_B__9_0_OFFSET))(this);
		}
	};
}
