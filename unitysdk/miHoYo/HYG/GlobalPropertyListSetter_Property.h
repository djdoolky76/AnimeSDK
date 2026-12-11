#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GlobalPropertyListSetter_PropertyData.h"
#include "unitysdk/miHoYo/HYG/GlobalPropertyListSetter_PropertyType.h"

namespace System { class String; }

#define MIHOYO_HYG_GLOBALPROPERTYLISTSETTER_PROPERTY_SET_OFFSET UNITYSDK_OFFSET(0xB7EF5F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertyListSetter_Property_TypeDefinitionIndex = 8972;

	struct alignas(8) GlobalPropertyListSetter_Property
	{
		::System::String* tag; // 0x10
		::System::String* name; // 0x18
		::miHoYo::HYG::GlobalPropertyListSetter_PropertyType type; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::GlobalPropertyListSetter_PropertyData value; // 0x28

		::System::Void Set()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYLISTSETTER_PROPERTY_SET_OFFSET))(this);
		}
	};
}
