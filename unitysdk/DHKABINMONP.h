#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIDMGLEPDKJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DHKABINMONP_CMONACKHDBA_OFFSET UNITYSDK_OFFSET(0x18614910)
#define DHKABINMONP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18614BA0)
#define DHKABINMONP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18614A60)
#define DHKABINMONP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18614A50)
#define DHKABINMONP_IMGMIMHCBFL_OFFSET UNITYSDK_OFFSET(0x186147C0)
#define DHKABINMONP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18614900)
#define DHKABINMONP__CTOR_OFFSET UNITYSDK_OFFSET(0x186147B0)

inline static constexpr unsigned int DHKABINMONP_TypeDefinitionIndex = 16260;

class DHKABINMONP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KIDMGLEPDKJ PCKGGOHFLAO; // 0x18
	::System::Int32 HCEBNHIIDDK; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 OBNMANGIAFE; // 0x34

	::System::Void _ctor(::KIDMGLEPDKJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KIDMGLEPDKJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DHKABINMONP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IMGMIMHCBFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKABINMONP_IMGMIMHCBFL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKABINMONP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CMONACKHDBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKABINMONP_CMONACKHDBA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHKABINMONP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKABINMONP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKABINMONP_DJOBENINBLG_OFFSET))(this);
	}
};
