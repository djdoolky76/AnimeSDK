#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

namespace System { class String; }

#define INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_GET_CATEGORYKEY_OFFSET UNITYSDK_OFFSET(0x83DBB80)
#define INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_GET_LITERALDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x83DBB60)
#define INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_GET_PREFERREDORDER_OFFSET UNITYSDK_OFFSET(0x83DBB50)
#define INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_SET_PREFERREDORDER_OFFSET UNITYSDK_OFFSET(0x83DBB70)
#define INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x83DBB40)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int DeclareCategoryAttribute_TypeDefinitionIndex = 46198;

	class DeclareCategoryAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::String* _literalDisplayName; // 0x10
		::System::String* _categoryKey; // 0x18
		::System::Int32 _PreferredOrder_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* F7F05B8731580DB7, ::System::String* BA3E081DB1F6DE7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE__CTOR_OFFSET))(this, F7F05B8731580DB7, BA3E081DB1F6DE7E);
		}

		::System::Int32 get_PreferredOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_GET_PREFERREDORDER_OFFSET))(this);
		}

		::System::String* get_LiteralDisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_GET_LITERALDISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_PreferredOrder(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_SET_PREFERREDORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CategoryKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DECLARECATEGORYATTRIBUTE_GET_CATEGORYKEY_OFFSET))(this);
		}
	};
}
