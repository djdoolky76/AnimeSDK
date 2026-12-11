#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyName.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyNameCollection_Enumerator.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x151B9690)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x151B9620)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x151B96F0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x151B96E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyNameCollection_TypeDefinitionIndex = 48513;

	struct alignas(8) StylePropertyNameCollection
	{
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* propertiesList; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION__CTOR_OFFSET))(this, E35136D3F9C59332);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::StylePropertyName>* System_Collections_Generic_IEnumerable_UnityEngine_UIElements_StylePropertyName__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::StylePropertyName>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME__GETENUMERATOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::StylePropertyNameCollection_Enumerator GetEnumerator()
		{
			return ((::UnityEngine::UIElements::StylePropertyNameCollection_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAMECOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
