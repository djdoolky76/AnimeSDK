#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKPDPCEDKBG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JGDIOPBOFPD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141E47C0)
#define JGDIOPBOFPD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141E49F0)
#define JGDIOPBOFPD_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x141E4680)
#define JGDIOPBOFPD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141E4670)
#define JGDIOPBOFPD_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x141E48B0)
#define JGDIOPBOFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x141E4660)

inline static constexpr unsigned int JGDIOPBOFPD_TypeDefinitionIndex = 14832;

class JGDIOPBOFPD : public ::System::Object
{
public:
	::KKPDPCEDKBG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MLNGEANLCAP; // 0x28
	::System::Int32 BNGOMPFKIAB; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::KKPDPCEDKBG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKPDPCEDKBG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JGDIOPBOFPD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIOPBOFPD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIOPBOFPD_HGDBBDDEALM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIOPBOFPD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIOPBOFPD_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JGDIOPBOFPD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
