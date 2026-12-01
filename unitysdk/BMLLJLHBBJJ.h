#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBPPCPMHIEL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BMLLJLHBBJJ_CGJHHHJKNNA_OFFSET UNITYSDK_OFFSET(0x190A80E0)
#define BMLLJLHBBJJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A81F0)
#define BMLLJLHBBJJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A7DA0)
#define BMLLJLHBBJJ_IBIBKPBADDG_OFFSET UNITYSDK_OFFSET(0x190A7DB0)
#define BMLLJLHBBJJ_JLHJMFOLFJJ_OFFSET UNITYSDK_OFFSET(0x190A7FD0)
#define BMLLJLHBBJJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A7D90)
#define BMLLJLHBBJJ_PEGFBBLFCPD_OFFSET UNITYSDK_OFFSET(0x190A7EC0)
#define BMLLJLHBBJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x190A7D80)

inline static constexpr unsigned int BMLLJLHBBJJ_TypeDefinitionIndex = 15189;

class BMLLJLHBBJJ : public ::System::Object
{
public:
	::NBPPCPMHIEL PCKGGOHFLAO; // 0x10
	::System::String* BKMCGMJJOKK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* HJFGJMJKJFO; // 0x30
	::System::String* ANOMHEJJJJE; // 0x38
	::System::String* GEMMENHKHDK; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::NBPPCPMHIEL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NBPPCPMHIEL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IBIBKPBADDG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_IBIBKPBADDG_OFFSET))(this);
	}

	::System::String* PEGFBBLFCPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_PEGFBBLFCPD_OFFSET))(this);
	}

	::System::String* JLHJMFOLFJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_JLHJMFOLFJJ_OFFSET))(this);
	}

	::System::String* CGJHHHJKNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_CGJHHHJKNNA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLJLHBBJJ_DJOBENINBLG_OFFSET))(this);
	}
};
