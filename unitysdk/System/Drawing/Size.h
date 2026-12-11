#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DRAWING_SIZE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147B59F0)
#define SYSTEM_DRAWING_SIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x147B5990)
#define SYSTEM_DRAWING_SIZE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147B5A10)
#define SYSTEM_DRAWING_SIZE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x147B5A00)
#define SYSTEM_DRAWING_SIZE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x147B5BA0)
#define SYSTEM_DRAWING_SIZE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x147B5980)
#define SYSTEM_DRAWING_SIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147B5A70)

namespace System::Drawing
{
	inline static constexpr unsigned int Size_TypeDefinitionIndex = 60579;

	struct alignas(4) Size
	{
		::System::Int32 width; // 0x10
		::System::Int32 height; // 0x14

		/*
		static ::System::Boolean op_Equality(::System::Drawing::Size E7FCCADA75953049, ::System::Drawing::Size F13A558CE1C0CB6D)
		{
			return ((::System::Boolean(*)(::System::Drawing::Size, ::System::Drawing::Size))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_OP_EQUALITY_OFFSET))(E7FCCADA75953049, F13A558CE1C0CB6D);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::System::Drawing::Size EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Drawing::Size))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_Height()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_GET_HEIGHT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Width()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_SIZE_GET_WIDTH_OFFSET))(this);
		}
	};
}
