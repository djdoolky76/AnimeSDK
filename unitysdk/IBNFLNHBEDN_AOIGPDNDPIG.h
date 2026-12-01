#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBNFLNHBEDN_GCBOALFPFEL.h"
#include "unitysdk/System/Object.h"

class CMCHGKJMHBP;

#define IBNFLNHBEDN_AOIGPDNDPIG_MCCPMOIGIJE_OFFSET UNITYSDK_OFFSET(0x178ECF10)
#define IBNFLNHBEDN_AOIGPDNDPIG__CTOR_OFFSET UNITYSDK_OFFSET(0x178ECF00)

inline static constexpr unsigned int IBNFLNHBEDN_AOIGPDNDPIG_TypeDefinitionIndex = 76160;

class IBNFLNHBEDN_AOIGPDNDPIG : public ::System::Object
{
public:
	::IBNFLNHBEDN_GCBOALFPFEL NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_AOIGPDNDPIG__CTOR_OFFSET))(this);
	}

	::System::Boolean MCCPMOIGIJE(::CMCHGKJMHBP* NHACBIKBMIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CMCHGKJMHBP*))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_AOIGPDNDPIG_MCCPMOIGIJE_OFFSET))(this, NHACBIKBMIJ);
	}
};
