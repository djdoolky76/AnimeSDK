#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/EnumDisplayMode.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_ENUMDISPLAYATTRIBUTE_GET_DISPLAYMODE_OFFSET UNITYSDK_OFFSET(0x83B3A80)
#define INSPECTOR_ANNOTATIONS_ENUMDISPLAYATTRIBUTE_SET_DISPLAYMODE_OFFSET UNITYSDK_OFFSET(0x83B3A90)
#define INSPECTOR_ANNOTATIONS_ENUMDISPLAYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x83B3AA0)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int EnumDisplayAttribute_TypeDefinitionIndex = 45984;

	class EnumDisplayAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::Inspector::Annotations::EnumDisplayMode _DisplayMode_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_ENUMDISPLAYATTRIBUTE__CTOR_OFFSET))(this);
		}

		::Inspector::Annotations::EnumDisplayMode get_DisplayMode()
		{
			return ((::Inspector::Annotations::EnumDisplayMode(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_ENUMDISPLAYATTRIBUTE_GET_DISPLAYMODE_OFFSET))(this);
		}

		::System::Void set_DisplayMode(::Inspector::Annotations::EnumDisplayMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Inspector::Annotations::EnumDisplayMode))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_ENUMDISPLAYATTRIBUTE_SET_DISPLAYMODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
