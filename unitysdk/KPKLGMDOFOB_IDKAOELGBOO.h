#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPKLGMDOFOB_IDKAOELGBOO_GMGCCJLMPJC_OFFSET UNITYSDK_OFFSET(0x168EBDE0)
#define KPKLGMDOFOB_IDKAOELGBOO_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x168EBE80)
#define KPKLGMDOFOB_IDKAOELGBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x168EBBC0)

inline static constexpr unsigned int KPKLGMDOFOB_IDKAOELGBOO_TypeDefinitionIndex = 47489;

class KPKLGMDOFOB_IDKAOELGBOO : public ::System::Object
{
public:
	::System::Single FJNJLENMELL; // 0x10
	::System::Single ACNJEGPBCJO; // 0x14
	::System::Single KHDAHHKIHGK; // 0x18
	::System::Single EGGEEOLBHOD; // 0x1C
	::System::Single CKLMLLNDBPO; // 0x20
	::System::Single LDEDAGHKJLA; // 0x24
	::System::Single NKNJNBJMEGE; // 0x28

	::System::Void _ctor(::System::Single CCIMMMGJLHG, ::System::Single ILPNKOFAHNL, ::System::Single HGPMHHLBDIO, ::System::Single EPEEDGCDLLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_IDKAOELGBOO__CTOR_OFFSET))(this, CCIMMMGJLHG, ILPNKOFAHNL, HGPMHHLBDIO, EPEEDGCDLLA);
	}

	::System::Single JNAMGHCJDAL(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_IDKAOELGBOO_JNAMGHCJDAL_OFFSET))(this, NBEGCDAHBFN);
	}

	static ::System::Single GMGCCJLMPJC(::System::Single CCIMMMGJLHG, ::System::Single FNFNJHKKBEH, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_IDKAOELGBOO_GMGCCJLMPJC_OFFSET))(CCIMMMGJLHG, FNFNJHKKBEH, NBEGCDAHBFN);
	}
};
