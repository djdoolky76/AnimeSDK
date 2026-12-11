#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_COPY_OFFSET UNITYSDK_OFFSET(0x15284AB0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_GET_OFFSET UNITYSDK_OFFSET(0x15284B90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_RELEASE_OFFSET UNITYSDK_OFFSET(0x15284C80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x152849E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementListPool_TypeDefinitionIndex = 49181;

	class VisualElementListPool : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ObjectPool_1<::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*>** StaticGet_pool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*>**)Il2CppClass::FromTypeDefinitionIndex(VisualElementListPool_TypeDefinitionIndex)->GetStaticField(0x2B788, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* Copy(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* E2C867AC429AA641)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_COPY_OFFSET))(E2C867AC429AA641);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* Get(::System::Int32 A797D328F2D1133D)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_GET_OFFSET))(A797D328F2D1133D);
		}

		static ::System::Void Release(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* E2C867AC429AA641)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTLISTPOOL_RELEASE_OFFSET))(E2C867AC429AA641);
		}
	};
}
