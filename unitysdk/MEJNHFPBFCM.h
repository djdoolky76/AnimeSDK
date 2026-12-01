#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKNOHIJEKKC.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class ConfigTargetValue; }

#define MEJNHFPBFCM_GIBHENMKFGC_OFFSET UNITYSDK_OFFSET(0x7E5020)
#define MEJNHFPBFCM_LABEBNEDBJH_OFFSET UNITYSDK_OFFSET(0x41C530)
#define MEJNHFPBFCM_LPHEFFIJCOK_OFFSET UNITYSDK_OFFSET(0x7E4FD0)
#define MEJNHFPBFCM_MHJMONFEIFK_OFFSET UNITYSDK_OFFSET(0x3A2CB0)

inline static constexpr unsigned int MEJNHFPBFCM_TypeDefinitionIndex = 56244;

struct alignas(8) MEJNHFPBFCM
{
	::System::Single BKBIFAHJCED; // 0x10
	::System::Single DGEFJMKBMBF; // 0x14
	::System::Single MKJEGGNKEKL; // 0x18
	::System::Byte _padding0[0x4];
	::System::Double MIBCPBKBCGI; // 0x20
	::System::Single PLJNEHMCING; // 0x28
	::System::Boolean OCJGLOEFBFD; // 0x2C
	::System::Byte _padding1[0x3];
	::MoleMole::Config::ConfigTargetValue* BADCKAJKMFB; // 0x30
	::AKNOHIJEKKC EHJONCIPHML; // 0x38

	::System::UInt32 MHJMONFEIFK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNHFPBFCM_MHJMONFEIFK_OFFSET))(this);
	}

	::AKNOHIJEKKC LPHEFFIJCOK()
	{
		return ((::AKNOHIJEKKC(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNHFPBFCM_LPHEFFIJCOK_OFFSET))(this);
	}

	::System::UInt32 LABEBNEDBJH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNHFPBFCM_LABEBNEDBJH_OFFSET))(this);
	}

	::System::Void GIBHENMKFGC(::AKNOHIJEKKC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AKNOHIJEKKC))((::PBYTE)hIl2Cpp + MEJNHFPBFCM_GIBHENMKFGC_OFFSET))(this, HNKPIJBBEMN);
	}
};
