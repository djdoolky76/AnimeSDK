#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIHJJLKGLMO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ENCNBOHPJAC_COGNNNKCMCM_OFFSET UNITYSDK_OFFSET(0x17F9C660)
#define ENCNBOHPJAC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F9C2E0)
#define ENCNBOHPJAC_DKANACHKJOJ_OFFSET UNITYSDK_OFFSET(0x17F9C520)
#define ENCNBOHPJAC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17F9C3E0)
#define ENCNBOHPJAC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F9C3D0)
#define ENCNBOHPJAC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F9C7A0)
#define ENCNBOHPJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F9C2D0)

inline static constexpr unsigned int ENCNBOHPJAC_TypeDefinitionIndex = 13288;

class ENCNBOHPJAC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IIHJJLKGLMO PCKGGOHFLAO; // 0x18
	::System::Int32 JPIJBNDCFDM; // 0x28
	::System::Int32 FIDJAFPMGJA; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 INFGJDABEGK; // 0x38

	::System::Void _ctor(::IIHJJLKGLMO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IIHJJLKGLMO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENCNBOHPJAC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNBOHPJAC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENCNBOHPJAC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNBOHPJAC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 DKANACHKJOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNBOHPJAC_DKANACHKJOJ_OFFSET))(this);
	}

	::System::Int32 COGNNNKCMCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNBOHPJAC_COGNNNKCMCM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNBOHPJAC_LHFANFEPJHL_OFFSET))(this);
	}
};
