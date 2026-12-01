#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHMFIGKHPHO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CPJJPGECLCI_CBCFHAGMMNG_OFFSET UNITYSDK_OFFSET(0x16B27B10)
#define CPJJPGECLCI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B27E90)
#define CPJJPGECLCI_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16B27C20)
#define CPJJPGECLCI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B27E80)
#define CPJJPGECLCI_KOLEJJIGNBA_OFFSET UNITYSDK_OFFSET(0x16B27D70)
#define CPJJPGECLCI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B27D60)
#define CPJJPGECLCI__CTOR_OFFSET UNITYSDK_OFFSET(0x16B27B00)

inline static constexpr unsigned int CPJJPGECLCI_TypeDefinitionIndex = 9631;

class CPJJPGECLCI : public ::System::Object
{
public:
	::System::String* IPNENOEMLEH; // 0x10
	::NHMFIGKHPHO PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* IFDHIEINHFF; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte NALJFKDIGOE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte FAENICJPIJI; // 0x3B
	::System::Int32 OCILPNBPPGP; // 0x3C

	::System::Void _ctor(::NHMFIGKHPHO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NHMFIGKHPHO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPJJPGECLCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CBCFHAGMMNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJJPGECLCI_CBCFHAGMMNG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJJPGECLCI_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJJPGECLCI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KOLEJJIGNBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJJPGECLCI_KOLEJJIGNBA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPJJPGECLCI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJJPGECLCI_DJOBENINBLG_OFFSET))(this);
	}
};
