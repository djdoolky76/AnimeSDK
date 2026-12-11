#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_POINT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B25C0)
#define SYSTEM_DRAWING_POINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B2560)
#define SYSTEM_DRAWING_POINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B24F0)
#define SYSTEM_DRAWING_POINT_GET_X_OFFSET UNITYSDK_OFFSET(0x147B25D0)
#define SYSTEM_DRAWING_POINT_GET_Y_OFFSET UNITYSDK_OFFSET(0x147B23A0)
#define SYSTEM_DRAWING_POINT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B23B0)
#define SYSTEM_DRAWING_POINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B23C0)

namespace System::Drawing
{
	inline static constexpr unsigned int Point_TypeDefinitionIndex = 60574;

	struct alignas(4) Point
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_GET_Y_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Drawing::Point FCE701EDA934F910, ::System::Drawing::Point EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Drawing::Point, ::System::Drawing::Point))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::System::Drawing::Point EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::Point))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINT_GET_X_OFFSET))(this);
		}
	};
}
