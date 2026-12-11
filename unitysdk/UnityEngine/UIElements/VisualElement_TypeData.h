#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_FULLTYPENAME_OFFSET UNITYSDK_OFFSET(0x152A3150)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_TYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x152A8250)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x152A5870)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x152A8240)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x15299EB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_TypeData_TypeDefinitionIndex = 49213;

	class VisualElement_TypeData : public ::System::Object
	{
	public:
		::System::Type* _type_k__BackingField; // 0x10
		::System::String* m_FullTypeName; // 0x18
		::System::String* m_TypeName; // 0x20
		::System::String* m_TypeNamespace; // 0x28

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Type* get_type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_TYPE_OFFSET))(this);
		}

		::System::String* get_fullTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_FULLTYPENAME_OFFSET))(this);
		}

		::System::String* get_typeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_TYPENAME_OFFSET))(this);
		}

		::System::String* get_typeNamespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TYPEDATA_GET_TYPENAMESPACE_OFFSET))(this);
		}
	};
}
