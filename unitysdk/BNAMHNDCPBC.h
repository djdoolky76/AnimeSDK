#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJJNGIMHDJH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BNAMHNDCPBC_BLOOBHGPEBA_OFFSET UNITYSDK_OFFSET(0x152853A0)
#define BNAMHNDCPBC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152858A0)
#define BNAMHNDCPBC_GEIBEFKMKPK_OFFSET UNITYSDK_OFFSET(0x15285620)
#define BNAMHNDCPBC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15285990)
#define BNAMHNDCPBC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15285390)
#define BNAMHNDCPBC_MGDCJJNOGAN_OFFSET UNITYSDK_OFFSET(0x15285250)
#define BNAMHNDCPBC_OEHNOJMMCJF_OFFSET UNITYSDK_OFFSET(0x15285760)
#define BNAMHNDCPBC_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x152854E0)
#define BNAMHNDCPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x15285240)

inline static constexpr unsigned int BNAMHNDCPBC_TypeDefinitionIndex = 12559;

class BNAMHNDCPBC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KJJNGIMHDJH PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 NDPILPAIHEO; // 0x2C
	::System::Int32 OODJJDOJKHF; // 0x30
	::System::Int32 LFJGBEANKFK; // 0x34
	::System::Int32 KHEKFMFIJGO; // 0x38
	::System::Int32 GJPBAPNHFJO; // 0x3C

	::System::Void _ctor(::KJJNGIMHDJH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KJJNGIMHDJH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BNAMHNDCPBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MGDCJJNOGAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_MGDCJJNOGAN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 BLOOBHGPEBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_BLOOBHGPEBA_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 GEIBEFKMKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_GEIBEFKMKPK_OFFSET))(this);
	}

	::System::Int32 OEHNOJMMCJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_OEHNOJMMCJF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNAMHNDCPBC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
