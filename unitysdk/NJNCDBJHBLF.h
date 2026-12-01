#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOFGELLCOAP.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJNCDBJHBLF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x18C55920)
#define NJNCDBJHBLF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C55530)
#define NJNCDBJHBLF_DLMDEBCPHFE_OFFSET UNITYSDK_OFFSET(0x18C55A70)
#define NJNCDBJHBLF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C55520)
#define NJNCDBJHBLF_JEHADMENECP_OFFSET UNITYSDK_OFFSET(0x18C55620)
#define NJNCDBJHBLF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C55A60)
#define NJNCDBJHBLF_LILMNEPLPKG_OFFSET UNITYSDK_OFFSET(0x18C553E0)
#define NJNCDBJHBLF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C553D0)

inline static constexpr unsigned int NJNCDBJHBLF_TypeDefinitionIndex = 17485;

class NJNCDBJHBLF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* CCOIJEDKIIJ; // 0x18
	::LOFGELLCOAP PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IIOBDEKHNCG; // 0x34
	::System::Int32 HOINEAEOLOA; // 0x38
	::System::Int32 EJNFNFCDFOP; // 0x3C
	::System::Int32 PJCCIIOKDBM; // 0x40
	::System::Int32 FPKFMCGFFHG; // 0x44
	::System::Int32 ENOILOHPACG; // 0x48
	::System::Int32 OOFEKGLIIIC; // 0x4C

	::System::Void _ctor(::LOFGELLCOAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LOFGELLCOAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJNCDBJHBLF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LILMNEPLPKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_LILMNEPLPKG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* JEHADMENECP()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_JEHADMENECP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DLMDEBCPHFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNCDBJHBLF_DLMDEBCPHFE_OFFSET))(this);
	}
};
