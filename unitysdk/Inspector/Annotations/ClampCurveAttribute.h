#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_GET_YMAX_OFFSET UNITYSDK_OFFSET(0x837C5C0)
#define INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_GET_YMIN_OFFSET UNITYSDK_OFFSET(0x837C5D0)
#define INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_SET_YMAX_OFFSET UNITYSDK_OFFSET(0x837C5B0)
#define INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_SET_YMIN_OFFSET UNITYSDK_OFFSET(0x837C5A0)
#define INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x837C5E0)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int ClampCurveAttribute_TypeDefinitionIndex = 45838;

	class ClampCurveAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::Single _yMin; // 0x10
		::System::Single _yMax; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void set_YMin(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_SET_YMIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_YMax(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_SET_YMAX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_YMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_GET_YMAX_OFFSET))(this);
		}

		::System::Single get_YMin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_CLAMPCURVEATTRIBUTE_GET_YMIN_OFFSET))(this);
		}
	};
}
