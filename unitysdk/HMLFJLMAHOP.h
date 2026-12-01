#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPFPNCDEFKF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HMLFJLMAHOP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158AE4A0)
#define HMLFJLMAHOP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158AE5A0)
#define HMLFJLMAHOP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158AE590)
#define HMLFJLMAHOP_NFOGKDIECBK_OFFSET UNITYSDK_OFFSET(0x158AE5B0)
#define HMLFJLMAHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x158AE490)

inline static constexpr unsigned int HMLFJLMAHOP_TypeDefinitionIndex = 12311;

class HMLFJLMAHOP : public ::System::Object
{
public:
	::IPFPNCDEFKF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* IFBAMOINLPK; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::IPFPNCDEFKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IPFPNCDEFKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HMLFJLMAHOP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLFJLMAHOP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLFJLMAHOP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMLFJLMAHOP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NFOGKDIECBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLFJLMAHOP_NFOGKDIECBK_OFFSET))(this);
	}
};
