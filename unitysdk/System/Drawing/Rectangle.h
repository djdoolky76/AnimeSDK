#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_RECTANGLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B5E30)
#define SYSTEM_DRAWING_RECTANGLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B5DB0)
#define SYSTEM_DRAWING_RECTANGLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B5EC0)
#define SYSTEM_DRAWING_RECTANGLE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x147B5E60)
#define SYSTEM_DRAWING_RECTANGLE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x147B5EA0)
#define SYSTEM_DRAWING_RECTANGLE_GET_X_OFFSET UNITYSDK_OFFSET(0x147B5BB0)
#define SYSTEM_DRAWING_RECTANGLE_GET_Y_OFFSET UNITYSDK_OFFSET(0x147B5EB0)
#define SYSTEM_DRAWING_RECTANGLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B5E70)
#define SYSTEM_DRAWING_RECTANGLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B5BC0)

namespace System::Drawing
{
	inline static constexpr unsigned int Rectangle_TypeDefinitionIndex = 60580;

	struct alignas(4) Rectangle
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14
		::System::Int32 width; // 0x18
		::System::Int32 height; // 0x1C

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_GET_X_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_Height()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_GET_HEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Drawing::Rectangle FCE701EDA934F910, ::System::Drawing::Rectangle EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Drawing::Rectangle, ::System::Drawing::Rectangle))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Int32 get_Width()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_GET_WIDTH_OFFSET))(this);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_GET_Y_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::System::Drawing::Rectangle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::Rectangle))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
