#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMAGCODDOKM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KLLCMANCNLL_AEHBGBLIKOL_OFFSET UNITYSDK_OFFSET(0x16964B70)
#define KLLCMANCNLL_CBJJDGGKHJJ_OFFSET UNITYSDK_OFFSET(0x16964A30)
#define KLLCMANCNLL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16964CB0)
#define KLLCMANCNLL_ECLDDEJOEGE_OFFSET UNITYSDK_OFFSET(0x169648F0)
#define KLLCMANCNLL_EECBEFDBEDL_OFFSET UNITYSDK_OFFSET(0x169647B0)
#define KLLCMANCNLL_FCMAGHEPMHB_OFFSET UNITYSDK_OFFSET(0x16964DB0)
#define KLLCMANCNLL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16964DA0)
#define KLLCMANCNLL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x169647A0)
#define KLLCMANCNLL__CTOR_OFFSET UNITYSDK_OFFSET(0x16964790)

inline static constexpr unsigned int KLLCMANCNLL_TypeDefinitionIndex = 15712;

class KLLCMANCNLL : public ::System::Object
{
public:
	::JMAGCODDOKM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 IBAAGNAEGOD; // 0x28
	::System::Int32 CEPAGDAJNBG; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 ENOBFPOKBAF; // 0x34
	::System::Int32 GDDHEPJKLKH; // 0x38
	::System::Int32 LNJBCCFEACM; // 0x3C

	::System::Void _ctor(::JMAGCODDOKM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JMAGCODDOKM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLLCMANCNLL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EECBEFDBEDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_EECBEFDBEDL_OFFSET))(this);
	}

	::System::Int32 ECLDDEJOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_ECLDDEJOEGE_OFFSET))(this);
	}

	::System::Int32 CBJJDGGKHJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_CBJJDGGKHJJ_OFFSET))(this);
	}

	::System::Int32 AEHBGBLIKOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_AEHBGBLIKOL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KLLCMANCNLL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FCMAGHEPMHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLCMANCNLL_FCMAGHEPMHB_OFFSET))(this);
	}
};
