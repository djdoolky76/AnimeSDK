#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNGHIJMPBOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EOBBJACEMME_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DE2520)
#define EOBBJACEMME_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DE23D0)
#define EOBBJACEMME_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DE2610)
#define EOBBJACEMME_NGFJBMAOBMN_OFFSET UNITYSDK_OFFSET(0x16DE23E0)
#define EOBBJACEMME_NIEACKBCLIB_OFFSET UNITYSDK_OFFSET(0x16DE2290)
#define EOBBJACEMME__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE2280)

inline static constexpr unsigned int EOBBJACEMME_TypeDefinitionIndex = 11685;

class EOBBJACEMME : public ::System::Object
{
public:
	::LNGHIJMPBOF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 KMFNJOLMLFA; // 0x2C
	::System::Int32 ADJAMFHLANE; // 0x30

	::System::Void _ctor(::LNGHIJMPBOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LNGHIJMPBOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EOBBJACEMME__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NIEACKBCLIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBBJACEMME_NIEACKBCLIB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOBBJACEMME_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NGFJBMAOBMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBBJACEMME_NGFJBMAOBMN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBBJACEMME_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBBJACEMME_LHFANFEPJHL_OFFSET))(this);
	}
};
