#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAFMPFDDINI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EPPNMHOFJMK_CDNBHHLIPGK_OFFSET UNITYSDK_OFFSET(0x17990C70)
#define EPPNMHOFJMK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x179906A0)
#define EPPNMHOFJMK_FFHJCPANNCD_OFFSET UNITYSDK_OFFSET(0x17990590)
#define EPPNMHOFJMK_FPJIFOOGNHA_OFFSET UNITYSDK_OFFSET(0x179907A0)
#define EPPNMHOFJMK_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x17990B60)
#define EPPNMHOFJMK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17990D80)
#define EPPNMHOFJMK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17990790)
#define EPPNMHOFJMK_LPPNBMJMCAG_OFFSET UNITYSDK_OFFSET(0x17990A20)
#define EPPNMHOFJMK_OMFOIBBMBIM_OFFSET UNITYSDK_OFFSET(0x179908E0)
#define EPPNMHOFJMK__CTOR_OFFSET UNITYSDK_OFFSET(0x17990580)

inline static constexpr unsigned int EPPNMHOFJMK_TypeDefinitionIndex = 12445;

class EPPNMHOFJMK : public ::System::Object
{
public:
	::System::String* HAGHFGEEDHH; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* HANLDPOPFMD; // 0x20
	::System::String* KLCEJJIOMIO; // 0x28
	::EAFMPFDDINI PCKGGOHFLAO; // 0x30
	::System::Int32 HMOHHBLILLG; // 0x40
	::System::Int32 HNLNGKIOHMM; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 MKABAPECNCL; // 0x4C

	::System::Void _ctor(::EAFMPFDDINI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EAFMPFDDINI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EPPNMHOFJMK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FFHJCPANNCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_FFHJCPANNCD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FPJIFOOGNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_FPJIFOOGNHA_OFFSET))(this);
	}

	::System::Int32 OMFOIBBMBIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_OMFOIBBMBIM_OFFSET))(this);
	}

	::System::Int32 LPPNBMJMCAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_LPPNBMJMCAG_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_GCELPMEDENF_OFFSET))(this);
	}

	::System::String* CDNBHHLIPGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_CDNBHHLIPGK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPPNMHOFJMK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
