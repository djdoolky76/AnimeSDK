#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualTreeAsset; }

#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152D8040)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x152D7CD0)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152D7E20)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_ATTRIBUTEOVERRIDES_OFFSET UNITYSDK_OFFSET(0x152D8030)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_SLOTINSERTIONPOINTS_OFFSET UNITYSDK_OFFSET(0x152D7C00)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x152D7BF0)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_VISUALTREEASSET_OFFSET UNITYSDK_OFFSET(0x152D7C10)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_ATTRIBUTEOVERRIDES_OFFSET UNITYSDK_OFFSET(0x152D8190)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_SLOTINSERTIONPOINTS_OFFSET UNITYSDK_OFFSET(0x152D7C20)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x152D8020)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_VISUALTREEASSET_OFFSET UNITYSDK_OFFSET(0x152D7C30)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D8170)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152D7F20)
#define UNITYENGINE_UIELEMENTS_CREATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x152D7C40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int CreationContext_TypeDefinitionIndex = 49273;

	struct alignas(8) CreationContext
	{
		static ::UnityEngine::UIElements::CreationContext* StaticGet_Default()
		{
			return (::UnityEngine::UIElements::CreationContext*)Il2CppClass::FromTypeDefinitionIndex(CreationContext_TypeDefinitionIndex)->GetStaticField(0x2B7C0, 2);
		}
		::UnityEngine::UIElements::VisualElement* _target_k__BackingField; // 0x10
		::UnityEngine::UIElements::VisualTreeAsset* _visualTreeAsset_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>* _slotInsertionPoints_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _attributeOverrides_k__BackingField; // 0x28

		::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>* FFF02CDE0CC8AF4C, ::System::Collections::Generic::List_1<::System::Object*>* B973BBC6B24A3B0C, ::UnityEngine::UIElements::VisualTreeAsset* A9C72D4C913F31BD, ::UnityEngine::UIElements::VisualElement* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::UIElements::VisualTreeAsset*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT__CTOR_OFFSET))(this, FFF02CDE0CC8AF4C, B973BBC6B24A3B0C, A9C72D4C913F31BD, A729875DF9D84702);
		}

		::System::Void _ctor_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>* FFF02CDE0CC8AF4C, ::UnityEngine::UIElements::VisualTreeAsset* A9C72D4C913F31BD, ::UnityEngine::UIElements::VisualElement* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>*, ::UnityEngine::UIElements::VisualTreeAsset*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT__CTOR_1_OFFSET))(this, FFF02CDE0CC8AF4C, A9C72D4C913F31BD, A729875DF9D84702);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT__CCTOR_OFFSET))();
		}

		::UnityEngine::UIElements::VisualElement* get_target()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_TARGET_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>* get_slotInsertionPoints()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_SLOTINSERTIONPOINTS_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualTreeAsset* get_visualTreeAsset()
		{
			return ((::UnityEngine::UIElements::VisualTreeAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_VISUALTREEASSET_OFFSET))(this);
		}

		::System::Void set_slotInsertionPoints(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_SLOTINSERTIONPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_visualTreeAsset(::UnityEngine::UIElements::VisualTreeAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_VISUALTREEASSET_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::CreationContext EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_target(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_attributeOverrides()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_GET_ATTRIBUTEOVERRIDES_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_attributeOverrides(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CREATIONCONTEXT_SET_ATTRIBUTEOVERRIDES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
