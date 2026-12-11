#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_RECTANGLEF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B62B0)
#define SYSTEM_DRAWING_RECTANGLEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B6200)
#define SYSTEM_DRAWING_RECTANGLEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B6350)
#define SYSTEM_DRAWING_RECTANGLEF_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x147B6290)
#define SYSTEM_DRAWING_RECTANGLEF_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x147B6340)
#define SYSTEM_DRAWING_RECTANGLEF_GET_X_OFFSET UNITYSDK_OFFSET(0x147B6280)
#define SYSTEM_DRAWING_RECTANGLEF_GET_Y_OFFSET UNITYSDK_OFFSET(0x147B62A0)
#define SYSTEM_DRAWING_RECTANGLEF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B6240)
#define SYSTEM_DRAWING_RECTANGLEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B6440)

namespace System::Drawing
{
	inline static constexpr unsigned int RectangleF_TypeDefinitionIndex = 60582;

	struct alignas(4) RectangleF
	{
		::System::Single x; // 0x10
		::System::Single y; // 0x14
		::System::Single width; // 0x18
		::System::Single height; // 0x1C

		/*
		::System::Boolean Equals(::System::Drawing::RectangleF EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::RectangleF))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_GET_X_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Drawing::RectangleF FCE701EDA934F910, ::System::Drawing::RectangleF EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Drawing::RectangleF, ::System::Drawing::RectangleF))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Single get_Height()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_GET_HEIGHT_OFFSET))(this);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_GET_Y_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single get_Width()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_GET_WIDTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_RECTANGLEF_TOSTRING_OFFSET))(this);
		}
	};
}
