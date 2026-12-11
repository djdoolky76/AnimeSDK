#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/VisualTreeAsset_UsingEntry.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::UIElements { class VisualTreeAsset; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1523FDC0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x152402E0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15240290)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x15240360)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x152402D0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x152402A0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1523FDA0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19__CTOR_OFFSET UNITYSDK_OFFSET(0x1523E0C0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x15240280)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset__get_templateDependencies_d__19_TypeDefinitionIndex = 48929;

	class VisualTreeAsset__get_templateDependencies_d__19 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::VisualTreeAsset* __2__current; // 0x18
		::System::Int32 __l__initialThreadId; // 0x20
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::VisualTreeAsset* __4__this; // 0x28
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualTreeAsset*>* _sent_5__1; // 0x30
		::System::Object* __s__2; // 0x38
		::System::Byte _padding2[0x20];
		::UnityEngine::UIElements::VisualTreeAsset_UsingEntry _entry_5__3; // 0x60
		::UnityEngine::UIElements::VisualTreeAsset* _vta_5__4; // 0x78

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19___M__FINALLY1_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualTreeAsset* System_Collections_Generic_IEnumerator_UnityEngine_UIElements_VisualTreeAsset__get_Current()
		{
			return ((::UnityEngine::UIElements::VisualTreeAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::VisualTreeAsset*>* System_Collections_Generic_IEnumerable_UnityEngine_UIElements_VisualTreeAsset__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::VisualTreeAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_TEMPLATEDEPENDENCIES_D__19_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
