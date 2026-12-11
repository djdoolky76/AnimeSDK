#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_POINTF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B6050)
#define SYSTEM_DRAWING_POINTF_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B5FD0)
#define SYSTEM_DRAWING_POINTF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B5F50)
#define SYSTEM_DRAWING_POINTF_GET_X_OFFSET UNITYSDK_OFFSET(0x147B5F40)
#define SYSTEM_DRAWING_POINTF_GET_Y_OFFSET UNITYSDK_OFFSET(0x147B60B0)
#define SYSTEM_DRAWING_POINTF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B6080)
#define SYSTEM_DRAWING_POINTF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B60C0)

namespace System::Drawing
{
	inline static constexpr unsigned int PointF_TypeDefinitionIndex = 60581;

	struct alignas(4) PointF
	{
		::System::Single x; // 0x10
		::System::Single y; // 0x14

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_GET_X_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::System::Drawing::PointF EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::PointF))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::System::Drawing::PointF FCE701EDA934F910, ::System::Drawing::PointF EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Drawing::PointF, ::System::Drawing::PointF))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_GET_Y_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_POINTF_TOSTRING_OFFSET))(this);
		}
	};
}
