#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAJMGJMCADL.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class HDFPFMEOFFO;
class LPBAKDLIAIN;

#define KHLBGIBACJN_KNPGANDPBIC_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x17F39E50)
#define KHLBGIBACJN_KNPGANDPBIC_GDPCHHHHKEP_OFFSET UNITYSDK_OFFSET(0x17F3A3D0)
#define KHLBGIBACJN_KNPGANDPBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F39E40)

inline static constexpr unsigned int KHLBGIBACJN_KNPGANDPBIC_TypeDefinitionIndex = 74904;

class KHLBGIBACJN_KNPGANDPBIC : public ::LAJMGJMCADL
{
public:
	::LPBAKDLIAIN* AFACBIIEKFL; // 0x28
	::HDFPFMEOFFO* LJCBHDIOOEK; // 0x30

	::System::Void _ctor(::HDFPFMEOFFO* HBJOMBHDEDL, ::MoleMole::HollowChessboard::HollowChessboardUID FNDJFGOGKAO, ::CFPNABEJPKF EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::HDFPFMEOFFO*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + KHLBGIBACJN_KNPGANDPBIC__CTOR_OFFSET))(this, HBJOMBHDEDL, FNDJFGOGKAO, EGAPOICJIBD);
	}

	::System::Void CLGJDFILACJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBGIBACJN_KNPGANDPBIC_CLGJDFILACJ_OFFSET))(this);
	}

	::System::Void GDPCHHHHKEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBGIBACJN_KNPGANDPBIC_GDPCHHHHKEP_OFFSET))(this);
	}
};
