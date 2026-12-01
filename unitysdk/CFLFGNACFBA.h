#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDGKOBLCAMN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CFLFGNACFBA_BALNBCDNDJO_OFFSET UNITYSDK_OFFSET(0x18602890)
#define CFLFGNACFBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186029D0)
#define CFLFGNACFBA_DMDOFCCLEAJ_OFFSET UNITYSDK_OFFSET(0x18602610)
#define CFLFGNACFBA_HBPMAJKHOIL_OFFSET UNITYSDK_OFFSET(0x18602750)
#define CFLFGNACFBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18602AD0)
#define CFLFGNACFBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18602AC0)
#define CFLFGNACFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x18602600)

inline static constexpr unsigned int CFLFGNACFBA_TypeDefinitionIndex = 14757;

class CFLFGNACFBA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CDGKOBLCAMN PCKGGOHFLAO; // 0x18
	::System::Int32 OLFICNKFLCG; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 FLGOJOAGHGH; // 0x30
	::System::Int32 MMBMFPPCNNI; // 0x34

	::System::Void _ctor(::CDGKOBLCAMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDGKOBLCAMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CFLFGNACFBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DMDOFCCLEAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFGNACFBA_DMDOFCCLEAJ_OFFSET))(this);
	}

	::System::Int32 HBPMAJKHOIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFGNACFBA_HBPMAJKHOIL_OFFSET))(this);
	}

	::System::Int32 BALNBCDNDJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFGNACFBA_BALNBCDNDJO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFGNACFBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFGNACFBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFLFGNACFBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
