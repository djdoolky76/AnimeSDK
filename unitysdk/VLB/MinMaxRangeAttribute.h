#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define VLB_MINMAXRANGEATTRIBUTE_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x15354330)
#define VLB_MINMAXRANGEATTRIBUTE_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x15354310)
#define VLB_MINMAXRANGEATTRIBUTE_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x153542F0)
#define VLB_MINMAXRANGEATTRIBUTE_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x15354320)
#define VLB_MINMAXRANGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15354300)

namespace VLB
{
	inline static constexpr unsigned int MinMaxRangeAttribute_TypeDefinitionIndex = 59012;

	class MinMaxRangeAttribute : public ::System::Attribute
	{
	public:
		::System::Single _minValue_k__BackingField; // 0x10
		::System::Single _maxValue_k__BackingField; // 0x14

		::System::Void _ctor(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEATTRIBUTE__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void set_maxValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEATTRIBUTE_SET_MAXVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_minValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEATTRIBUTE_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void set_minValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEATTRIBUTE_SET_MINVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_maxValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEATTRIBUTE_GET_MAXVALUE_OFFSET))(this);
		}
	};
}
