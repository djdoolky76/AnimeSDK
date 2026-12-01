#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

class CMMNPOBLIAM;
class NAGPONFKPNA;

#define PFHFKBPMLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x128D7BB0)

inline static constexpr unsigned int PFHFKBPMLEC_TypeDefinitionIndex = 98696;

class PFHFKBPMLEC : public ::MPMMLPLOOAO
{
public:
	::CMMNPOBLIAM* PIAAHKCOEFK; // 0x10
	::NAGPONFKPNA* AGGLCJIIJGG; // 0x18
	::System::UInt32 OIHPHBNNIOG; // 0x20
	::System::Boolean HPBGODKFLEL; // 0x24
	::System::Byte _padding0[0x3];
	::System::UInt32 EPEIAIEAEHD; // 0x28
	::System::UInt32 FPLHHCLNJLM; // 0x2C
	::System::UInt32 KNHCKLPPDGE; // 0x30
	::System::UInt32 DNAJPNGGKGF; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHFKBPMLEC__CTOR_OFFSET))(this);
	}
};
