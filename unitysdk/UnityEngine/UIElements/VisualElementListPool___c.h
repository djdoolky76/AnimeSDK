#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15284D10)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15284D50)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL___C___CCTOR_B__4_0_OFFSET UNITYSDK_OFFSET(0x15284D60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementListPool___c_TypeDefinitionIndex = 49180;

	class VisualElementListPool___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisualElementListPool___c_TypeDefinitionIndex)->GetStaticField(0x2B760, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* __cctor_b__4_0()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL___C___CCTOR_B__4_0_OFFSET))(this);
		}
	};
}
