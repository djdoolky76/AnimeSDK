#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xC6FF990)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xC6FF880)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC6FFB80)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC6FF8C0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0xC6FFAD0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC6FF7B0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xC6FFBC0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xC6FF8E0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC6FF9F0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC6FF8D0)
#define MIHOYO_HYG_MAP_ICON_MAPICONHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6FFAC0)

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconHandle_TypeDefinitionIndex = 13905;

	struct alignas(4) MapIconHandle
	{
		static ::miHoYo::HYG::Map::Icon::MapIconHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Map::Icon::MapIconHandle*)Il2CppClass::FromTypeDefinitionIndex(MapIconHandle_TypeDefinitionIndex)->GetStaticField(0x6A70, 1);
		}
		::System::UInt64 _Value_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE__CCTOR_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Map::Icon::MapIconHandle FCE701EDA934F910, ::miHoYo::HYG::Map::Icon::MapIconHandle EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::UInt64 get_Value()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_GET_VALUE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Map::Icon::MapIconHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_Value(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::Map::Icon::MapIconHandle op_Implicit(::System::UInt64 E195662459BB85EA)
		{
			return ((::miHoYo::HYG::Map::Icon::MapIconHandle(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Map::Icon::MapIconHandle FCE701EDA934F910, ::miHoYo::HYG::Map::Icon::MapIconHandle EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_ISVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::UInt64 op_Implicit_1(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B)
		{
			return ((::System::UInt64(*)(::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONHANDLE_OP_IMPLICIT_1_OFFSET))(E60C781D5FF2FD9B);
		}
		*/
	};
}
