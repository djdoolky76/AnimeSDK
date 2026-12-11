#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE_GET_SHOWOUTLINE_OFFSET UNITYSDK_OFFSET(0x843A9F0)
#define INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE_SET_SHOWOUTLINE_OFFSET UNITYSDK_OFFSET(0x843AA10)
#define INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x843AA20)
#define INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x843AA00)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int OutlineEachEntityAttribute_TypeDefinitionIndex = 46386;

	class OutlineEachEntityAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::Boolean _ShowOutline_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean B69F1D05ACD11C9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE__CTOR_OFFSET))(this, B69F1D05ACD11C9A);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_ShowOutline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE_GET_SHOWOUTLINE_OFFSET))(this);
		}

		::System::Void set_ShowOutline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_OUTLINEEACHENTITYATTRIBUTE_SET_SHOWOUTLINE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
