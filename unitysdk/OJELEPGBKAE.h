#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPKJIJIPLMO.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define OJELEPGBKAE_IEPEOBGGEGG_OFFSET UNITYSDK_OFFSET(0x20EEBD80)
#define OJELEPGBKAE__CTOR_OFFSET UNITYSDK_OFFSET(0x20EEBD70)

inline static constexpr unsigned int OJELEPGBKAE_TypeDefinitionIndex = 99073;

class OJELEPGBKAE : public ::LNDMHMPEIBC
{
public:
	::System::Int32 BFPHIKADCAA; // 0x20
	::System::Boolean HEIDNGLEJNH; // 0x24
	::System::Byte _padding0[0x3];
	::System::UInt32 KNHCKLPPDGE; // 0x28
	::System::Byte _padding1[0x4];
	::System::UInt64 NNEGKDCFDLJ; // 0x30
	::System::UInt32 OIHPHBNNIOG; // 0x38
	::System::UInt32 EPEIAIEAEHD; // 0x3C
	::System::Int32 CEAGOCGEGLH; // 0x40
	::System::Int32 GIFOCLMAOPI; // 0x44
	::System::UInt32 NPEBDKCKMOI; // 0x48
	::System::Int32 APBGOEIGOBL; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJELEPGBKAE__CTOR_OFFSET))(this);
	}

	::BPKJIJIPLMO IEPEOBGGEGG()
	{
		return ((::BPKJIJIPLMO(*)(::PVOID))((::PBYTE)hIl2Cpp + OJELEPGBKAE_IEPEOBGGEGG_OFFSET))(this);
	}
};
