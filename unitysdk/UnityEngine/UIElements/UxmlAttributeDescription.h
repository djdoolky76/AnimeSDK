#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UxmlAttributeDescription_Use.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlTypeRestriction; }

#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1526D530)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1526D520)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_OBSOLETENAMES_OFFSET UNITYSDK_OFFSET(0x1524E710)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_RESTRICTION_OFFSET UNITYSDK_OFFSET(0x1526D4F0)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_TYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x1526D510)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1526DD80)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_USE_OFFSET UNITYSDK_OFFSET(0x1526D540)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_TRYGETVALUEFROMBAGASSTRING_OFFSET UNITYSDK_OFFSET(0x1526D550)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1526D500)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlAttributeDescription_TypeDefinitionIndex = 49118;

	class UxmlAttributeDescription : public ::System::Object
	{
	public:
		::System::String* _name_k__BackingField; // 0x10
		::Il2CppArray<::System::String*>* m_ObsoleteNames; // 0x18
		::System::String* _type_k__BackingField; // 0x20
		::System::String* _typeNamespace_k__BackingField; // 0x28
		::UnityEngine::UIElements::UxmlAttributeDescription_Use _use_k__BackingField; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UxmlTypeRestriction* _restriction_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Void set_restriction(::UnityEngine::UIElements::UxmlTypeRestriction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UxmlTypeRestriction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_RESTRICTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_typeNamespace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_TYPENAMESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_obsoleteNames(::System::Collections::Generic::IEnumerable_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_OBSOLETENAMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_GET_NAME_OFFSET))(this);
		}

		::System::Void set_use(::UnityEngine::UIElements::UxmlAttributeDescription_Use E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UxmlAttributeDescription_Use))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_USE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetValueFromBagAsString(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_TRYGETVALUEFROMBAGASSTRING_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5, E195662459BB85EA);
		}

		::System::Void set_type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEDESCRIPTION_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
