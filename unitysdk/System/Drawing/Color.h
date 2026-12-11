#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_COLOR_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B5320)
#define SYSTEM_DRAWING_COLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B5120)
#define SYSTEM_DRAWING_COLOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B5050)
#define SYSTEM_DRAWING_COLOR_GET_A_OFFSET UNITYSDK_OFFSET(0x147B5910)
#define SYSTEM_DRAWING_COLOR_GET_B_OFFSET UNITYSDK_OFFSET(0x147B4F70)
#define SYSTEM_DRAWING_COLOR_GET_G_OFFSET UNITYSDK_OFFSET(0x147B54A0)
#define SYSTEM_DRAWING_COLOR_GET_ISKNOWNCOLOR_OFFSET UNITYSDK_OFFSET(0x147B5110)
#define SYSTEM_DRAWING_COLOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x147B5290)
#define SYSTEM_DRAWING_COLOR_GET_R_OFFSET UNITYSDK_OFFSET(0x147B5430)
#define SYSTEM_DRAWING_COLOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x147B4FE0)
#define SYSTEM_DRAWING_COLOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B51E0)
#define SYSTEM_DRAWING_COLOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B5510)

namespace System::Drawing
{
	inline static constexpr unsigned int Color_TypeDefinitionIndex = 60578;

	struct alignas(8) Color
	{
		::System::String* name; // 0x10
		::System::Int64 value; // 0x18
		::System::Int16 knownColor; // 0x20
		::System::Int16 state; // 0x22

		::System::Byte get_B()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_B_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::System::Drawing::Color EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::Color))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::System::Drawing::Color FCE701EDA934F910, ::System::Drawing::Color EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Drawing::Color, ::System::Drawing::Color))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_NAME_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Byte get_R()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_R_OFFSET))(this);
		}

		::System::Byte get_G()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_G_OFFSET))(this);
		}

		::System::Boolean get_IsKnownColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_ISKNOWNCOLOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_Value()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_VALUE_OFFSET))(this);
		}

		::System::Byte get_A()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_COLOR_GET_A_OFFSET))(this);
		}
	};
}
