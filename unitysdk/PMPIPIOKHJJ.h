#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIIKDOMEPML.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PMPIPIOKHJJ_AMPODLDPNHD_OFFSET UNITYSDK_OFFSET(0x1D922290)
#define PMPIPIOKHJJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D921F00)
#define PMPIPIOKHJJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D922000)
#define PMPIPIOKHJJ_IEIAIINEAIA_OFFSET UNITYSDK_OFFSET(0x1D922150)
#define PMPIPIOKHJJ_IPIJBHJCIBE_OFFSET UNITYSDK_OFFSET(0x1D922010)
#define PMPIPIOKHJJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D921FF0)
#define PMPIPIOKHJJ_NEJKFAGIJFP_OFFSET UNITYSDK_OFFSET(0x1D921DF0)
#define PMPIPIOKHJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D921DE0)

inline static constexpr unsigned int PMPIPIOKHJJ_TypeDefinitionIndex = 10593;

class PMPIPIOKHJJ : public ::System::Object
{
public:
	::System::String* JGOLGILGHID; // 0x10
	::System::String* GBKANCJHNAB; // 0x18
	::System::String* POPBAJHHFJI; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::FIIKDOMEPML PCKGGOHFLAO; // 0x30
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MDEACHCAAKK; // 0x44
	::System::Int32 MCPCINENNIO; // 0x48
	::System::Int32 HCMIFIPFGPA; // 0x4C

	::System::Void _ctor(::FIIKDOMEPML PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FIIKDOMEPML, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NEJKFAGIJFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_NEJKFAGIJFP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IPIJBHJCIBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_IPIJBHJCIBE_OFFSET))(this);
	}

	::System::Int32 IEIAIINEAIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_IEIAIINEAIA_OFFSET))(this);
	}

	::System::Int32 AMPODLDPNHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIPIOKHJJ_AMPODLDPNHD_OFFSET))(this);
	}
};
