#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GlobalPropertySetter_PropertyData.h"
#include "unitysdk/miHoYo/HYG/GlobalPropertySetter_PropertyType.h"

namespace System { class String; }

#define MIHOYO_HYG_GLOBALPROPERTYSETTER_PROPERTY_SET_OFFSET UNITYSDK_OFFSET(0x8986090)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertySetter_Property_TypeDefinitionIndex = 19952;

	struct alignas(8) GlobalPropertySetter_Property
	{
		::System::String* name; // 0x10
		::miHoYo::HYG::GlobalPropertySetter_PropertyType type; // 0x18
		::miHoYo::HYG::GlobalPropertySetter_PropertyData value; // 0x1C

		::System::Void Set()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYSETTER_PROPERTY_SET_OFFSET))(this);
		}
	};
}
