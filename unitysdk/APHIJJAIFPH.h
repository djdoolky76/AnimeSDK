#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/ODFFDOHHGAJ.h"
#include "unitysdk/System/ValueType.h"

class ALMKJMHMOCO;
class FDANBIBJHKE;
class LFHNDPPFBGE;

#define APHIJJAIFPH_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x7E18E0)
#define APHIJJAIFPH_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x7E18F0)
#define APHIJJAIFPH_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7E1900)
#define APHIJJAIFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1890)

inline static constexpr unsigned int APHIJJAIFPH_TypeDefinitionIndex = 77093;

struct alignas(8) APHIJJAIFPH
{
	::CFPNABEJPKF GDIGDGIKGCK; // 0x10
	::MoleMole::HollowChessboard::HollowChessboardUID NMPFBDHEEDH; // 0x18
	::ALMKJMHMOCO* KNIJMGMHKNA; // 0x20
	::ALMKJMHMOCO* GPMPDIGCOMM; // 0x28
	::FDANBIBJHKE* BLPLFNLOMNM; // 0x30
	::LFHNDPPFBGE* NOKOBOMMJGF; // 0x38

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID NMPFBDHEEDH, ::FDANBIBJHKE* BLPLFNLOMNM, ::ALMKJMHMOCO* KNIJMGMHKNA, ::ALMKJMHMOCO* GPMPDIGCOMM, ::LFHNDPPFBGE* NOKOBOMMJGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::FDANBIBJHKE*, ::ALMKJMHMOCO*, ::ALMKJMHMOCO*, ::LFHNDPPFBGE*))((::PBYTE)hIl2Cpp + APHIJJAIFPH__CTOR_OFFSET))(this, NMPFBDHEEDH, BLPLFNLOMNM, KNIJMGMHKNA, GPMPDIGCOMM, NOKOBOMMJGF);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHIJJAIFPH_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::ODFFDOHHGAJ BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::ODFFDOHHGAJ))((::PBYTE)hIl2Cpp + APHIJJAIFPH_PCNFEKCBABM_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APHIJJAIFPH_PFNHGPFCJCD_OFFSET))(this);
	}
};
