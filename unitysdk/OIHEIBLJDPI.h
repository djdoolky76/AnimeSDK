#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEIHNHMBOIH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OIHEIBLJDPI_BEOADOKBDHJ_OFFSET UNITYSDK_OFFSET(0x1E7BACB0)
#define OIHEIBLJDPI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7BAE00)
#define OIHEIBLJDPI_FNFEHKBPLJO_OFFSET UNITYSDK_OFFSET(0x1E7BAEF0)
#define OIHEIBLJDPI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E7BB030)
#define OIHEIBLJDPI_GLGGEGOILJN_OFFSET UNITYSDK_OFFSET(0x1E7BB2B0)
#define OIHEIBLJDPI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7BADF0)
#define OIHEIBLJDPI_IAFLDPAAJIF_OFFSET UNITYSDK_OFFSET(0x1E7BB170)
#define OIHEIBLJDPI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7BB3F0)
#define OIHEIBLJDPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BACA0)

inline static constexpr unsigned int OIHEIBLJDPI_TypeDefinitionIndex = 14374;

class OIHEIBLJDPI : public ::System::Object
{
public:
	::HEIHNHMBOIH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 LHABAIBCBFO; // 0x28
	::System::Int32 CFAKCMPGDJD; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 CGPFFHNLDBK; // 0x38
	::System::Int32 CLKJMJIAMPB; // 0x3C

	::System::Void _ctor(::HEIHNHMBOIH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HEIHNHMBOIH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OIHEIBLJDPI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BEOADOKBDHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_BEOADOKBDHJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FNFEHKBPLJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_FNFEHKBPLJO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 IAFLDPAAJIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_IAFLDPAAJIF_OFFSET))(this);
	}

	::System::Int32 GLGGEGOILJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_GLGGEGOILJN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHEIBLJDPI_LHFANFEPJHL_OFFSET))(this);
	}
};
