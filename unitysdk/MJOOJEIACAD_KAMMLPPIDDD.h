#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MJOOJEIACAD_KAMMLPPIDDD__CTOR_OFFSET UNITYSDK_OFFSET(0x159C8040)

inline static constexpr unsigned int MJOOJEIACAD_KAMMLPPIDDD_TypeDefinitionIndex = 94341;

class MJOOJEIACAD_KAMMLPPIDDD : public ::System::Object
{
public:
	::System::String* PALKPALBDMP; // 0x10
	::System::String* PNGIOKNOMEP; // 0x18
	::System::Int32 MFMHEDDNJLA; // 0x20
	::System::Boolean CCICLAELCEP; // 0x24
	::System::Byte _padding0[0x1];
	::System::UInt16 KMGIPLOHKAP; // 0x26
	::System::UInt64 DPFNHGDCEHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJOOJEIACAD_KAMMLPPIDDD__CTOR_OFFSET))(this);
	}
};
