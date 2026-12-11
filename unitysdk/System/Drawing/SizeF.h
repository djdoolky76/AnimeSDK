#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_SIZEF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B6700)
#define SYSTEM_DRAWING_SIZEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B6680)
#define SYSTEM_DRAWING_SIZEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B6880)
#define SYSTEM_DRAWING_SIZEF_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x147B6870)
#define SYSTEM_DRAWING_SIZEF_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x147B6640)
#define SYSTEM_DRAWING_SIZEF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B6650)
#define SYSTEM_DRAWING_SIZEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B6730)

namespace System::Drawing
{
	inline static constexpr unsigned int SizeF_TypeDefinitionIndex = 60584;

	struct alignas(4) SizeF
	{
		::System::Single width; // 0x10
		::System::Single height; // 0x14

		::System::Single get_Width()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_GET_WIDTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Drawing::SizeF E7FCCADA75953049, ::System::Drawing::SizeF F13A558CE1C0CB6D)
		{
			return ((::System::Boolean(*)(::System::Drawing::SizeF, ::System::Drawing::SizeF))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_OP_EQUALITY_OFFSET))(E7FCCADA75953049, F13A558CE1C0CB6D);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_TOSTRING_OFFSET))(this);
		}

		::System::Single get_Height()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_GET_HEIGHT_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::System::Drawing::SizeF EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::SizeF))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZEF_GETHASHCODE_OFFSET))(this);
		}
	};
}
