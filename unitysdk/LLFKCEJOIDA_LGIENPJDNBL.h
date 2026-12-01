#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Geometry/Circle2D.h"
#include "unitysdk/LLFKCEJOIDA.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define LLFKCEJOIDA_LGIENPJDNBL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7FF740)
#define LLFKCEJOIDA_LGIENPJDNBL__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF6E0)

inline static constexpr unsigned int LLFKCEJOIDA_LGIENPJDNBL_TypeDefinitionIndex = 43021;

struct alignas(8) LLFKCEJOIDA_LGIENPJDNBL
{
	::LLFKCEJOIDA INEDMIKLIMA; // 0x10
	::Foundation::Geometry::Circle2D DBMFEAMNCCN; // 0xB0
	::System::Byte _padding0[0x4];
	::Unity::Collections::NativeArray_1<::System::Single> NPIGGDMCOHL; // 0xC0

	::System::Void _ctor(::LLFKCEJOIDA EADCHAFNLNP, ::Foundation::Geometry::Circle2D NBFJKLMNJHO, ::Unity::Collections::NativeArray_1<::System::Single> PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::LLFKCEJOIDA, ::Foundation::Geometry::Circle2D, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_LGIENPJDNBL__CTOR_OFFSET))(this, EADCHAFNLNP, NBFJKLMNJHO, PAOONDCFJDG);
	}

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_LGIENPJDNBL_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
