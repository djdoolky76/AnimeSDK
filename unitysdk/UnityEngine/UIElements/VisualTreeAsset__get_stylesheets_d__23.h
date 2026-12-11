#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class VisualElementAsset; }
namespace UnityEngine::UIElements { class VisualTreeAsset; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1523F6D0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_UIELEMENTS_STYLESHEET__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1523FCA0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_UIELEMENTS_STYLESHEET__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1523FC50)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1523FD20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1523FC90)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1523FC60)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1523F6B0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23__CTOR_OFFSET UNITYSDK_OFFSET(0x1523B920)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x1523FC40)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0x1523FC20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23___M__FINALLY3_OFFSET UNITYSDK_OFFSET(0x1523FC30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset__get_stylesheets_d__23_TypeDefinitionIndex = 48928;

	class VisualTreeAsset__get_stylesheets_d__23 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::StyleSheet* __2__current; // 0x18
		::System::Int32 __l__initialThreadId; // 0x20
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::VisualTreeAsset* __4__this; // 0x28
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::StyleSheet*>* _sent_5__1; // 0x30
		::System::Object* __s__2; // 0x38
		::System::Byte _padding2[0x10];
		::UnityEngine::UIElements::VisualElementAsset* _vea_5__3; // 0x50
		::System::Object* __s__4; // 0x58
		::System::Byte _padding3[0x10];
		::UnityEngine::UIElements::StyleSheet* _stylesheet_5__5; // 0x70
		::System::Object* __s__6; // 0x78
		::System::Byte _padding4[0x10];
		::System::String* _stylesheetPath_5__7; // 0x90
		::UnityEngine::UIElements::StyleSheet* _stylesheet_5__8; // 0x98

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23___M__FINALLY2_OFFSET))(this);
		}

		::System::Void __m__Finally3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23___M__FINALLY3_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleSheet* System_Collections_Generic_IEnumerator_UnityEngine_UIElements_StyleSheet__get_Current()
		{
			return ((::UnityEngine::UIElements::StyleSheet*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_UIELEMENTS_STYLESHEET__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::StyleSheet*>* System_Collections_Generic_IEnumerable_UnityEngine_UIElements_StyleSheet__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::StyleSheet*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_UIELEMENTS_STYLESHEET__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET__GET_STYLESHEETS_D__23_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
