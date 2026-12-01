#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEPHGEALBML.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GJMCAEGFMGC_DDPKEBAJGJA_OFFSET UNITYSDK_OFFSET(0x16C20600)
#define GJMCAEGFMGC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C20740)
#define GJMCAEGFMGC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C205F0)
#define GJMCAEGFMGC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C20830)
#define GJMCAEGFMGC_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x16C204B0)
#define GJMCAEGFMGC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C204A0)

inline static constexpr unsigned int GJMCAEGFMGC_TypeDefinitionIndex = 10982;

class GJMCAEGFMGC : public ::System::Object
{
public:
	::HEPHGEALBML PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 HLAGJPEMABE; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 LKJJEMKKLOF; // 0x30

	::System::Void _ctor(::HEPHGEALBML PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HEPHGEALBML, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJMCAEGFMGC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMCAEGFMGC_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJMCAEGFMGC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DDPKEBAJGJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMCAEGFMGC_DDPKEBAJGJA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMCAEGFMGC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMCAEGFMGC_LHFANFEPJHL_OFFSET))(this);
	}
};
