#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGFOKPPGDFM.h"
#include "unitysdk/System/ValueType.h"

#define DLEDLFOAAOF_AJNMPIHECGJ_OFFSET UNITYSDK_OFFSET(0x19A21070)
#define DLEDLFOAAOF_IHMCNCKPGEI_OFFSET UNITYSDK_OFFSET(0x8758E0)

inline static constexpr unsigned int DLEDLFOAAOF_TypeDefinitionIndex = 78015;

struct alignas(4) DLEDLFOAAOF
{
	// static const ::System::Int32 GOPOBKADPBF = 0x4; // 0x0
	// static const ::System::Int32 ENCNKFMAIIJ = 0x1; // 0x0
	// static const ::System::Int32 KCOOIDICLKO = 0x4; // 0x0
	// static const ::System::Int32 FHJBDINJKOL = 0x9; // 0x0
	::System::Int32 FBLEACKHIDI; // 0x10
	::System::Byte EOGJFGFDPPD; // 0x14
	::System::Byte _padding0[0x3];
	::System::UInt32 DFICILKGHPI; // 0x18

	::GGFOKPPGDFM IHMCNCKPGEI()
	{
		return ((::GGFOKPPGDFM(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEDLFOAAOF_IHMCNCKPGEI_OFFSET))(this);
	}

	static ::System::Int32 AJNMPIHECGJ(::GGFOKPPGDFM NGAIGHJHEMH)
	{
		return ((::System::Int32(*)(::GGFOKPPGDFM))((::PBYTE)hIl2Cpp + DLEDLFOAAOF_AJNMPIHECGJ_OFFSET))(NGAIGHJHEMH);
	}
};
