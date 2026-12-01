#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define JCDEFJOGBKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB25220)

inline static constexpr unsigned int JCDEFJOGBKB_TypeDefinitionIndex = 97824;

class JCDEFJOGBKB : public ::MHBPLIIMEOP
{
public:
	::System::Boolean LLPEMAPKMPI; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 HGFAFAFEFPM; // 0x24
	::System::UInt32 KNHCKLPPDGE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDEFJOGBKB__CTOR_OFFSET))(this);
	}
};
