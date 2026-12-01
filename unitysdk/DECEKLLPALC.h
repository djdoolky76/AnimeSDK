#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMFPCBNFAID.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DECEKLLPALC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1902FEA0)
#define DECEKLLPALC_EKDFHPJDHNJ_OFFSET UNITYSDK_OFFSET(0x1902FD50)
#define DECEKLLPALC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1902FD40)
#define DECEKLLPALC_LBFJNBHCDBP_OFFSET UNITYSDK_OFFSET(0x1902FC00)
#define DECEKLLPALC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1902FE90)
#define DECEKLLPALC__CTOR_OFFSET UNITYSDK_OFFSET(0x1902FBF0)

inline static constexpr unsigned int DECEKLLPALC_TypeDefinitionIndex = 17239;

class DECEKLLPALC : public ::System::Object
{
public:
	::KMFPCBNFAID PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BKMLNLLIOCN; // 0x28
	::System::Int32 FMBGMEFGKFH; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::KMFPCBNFAID PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMFPCBNFAID, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DECEKLLPALC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LBFJNBHCDBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECEKLLPALC_LBFJNBHCDBP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DECEKLLPALC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EKDFHPJDHNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECEKLLPALC_EKDFHPJDHNJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DECEKLLPALC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECEKLLPALC_DJOBENINBLG_OFFSET))(this);
	}
};
