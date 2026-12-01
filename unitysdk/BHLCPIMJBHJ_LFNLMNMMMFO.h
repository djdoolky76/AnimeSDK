#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHLCPIMJBHJ;
class CAJPOMFEFDH;
class MLNDJDMBDMI;
namespace System { class Action; }

#define BHLCPIMJBHJ_LFNLMNMMMFO_FPGOCJDDMEB_OFFSET UNITYSDK_OFFSET(0x126A93A0)
#define BHLCPIMJBHJ_LFNLMNMMMFO_LABGJHJKHHN_OFFSET UNITYSDK_OFFSET(0x126A9390)
#define BHLCPIMJBHJ_LFNLMNMMMFO__CTOR_OFFSET UNITYSDK_OFFSET(0x126A9380)

inline static constexpr unsigned int BHLCPIMJBHJ_LFNLMNMMMFO_TypeDefinitionIndex = 68523;

class BHLCPIMJBHJ_LFNLMNMMMFO : public ::System::Object
{
public:
	::BHLCPIMJBHJ* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Action* BIOHJAKCKMP; // 0x20
	::System::Int32 KBPMIIEKDBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_LFNLMNMMMFO__CTOR_OFFSET))(this);
	}

	::System::Void LABGJHJKHHN(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_LFNLMNMMMFO_LABGJHJKHHN_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void FPGOCJDDMEB(::MLNDJDMBDMI* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_LFNLMNMMMFO_FPGOCJDDMEB_OFFSET))(this, FNBDDGINFIM);
	}
};
