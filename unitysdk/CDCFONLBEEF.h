#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEPIHKAILPK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CDCFONLBEEF_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x952590)

inline static constexpr unsigned int CDCFONLBEEF_TypeDefinitionIndex = 97858;

struct alignas(8) CDCFONLBEEF
{
	::System::Int32 OEBBCAEMNLI; // 0x10
	::System::Int32 PNLEFMLJALC; // 0x14
	::System::UInt32 KDOPDEOMNFP; // 0x18
	::KEPIHKAILPK AGFOIPONPCM; // 0x1C
	::Il2CppArray<::System::Int32>* DHIKDHEMCCB; // 0x20
	::System::Boolean KJBHBABAHIL; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 LJLHBGJCFCK; // 0x2C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCFONLBEEF_EBKJDEOBNDN_OFFSET))(this);
	}
};
