#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFKPFEGEIIC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OKCEBBHLDCI_DJDFJACBILE_OFFSET UNITYSDK_OFFSET(0x1D809330)
#define OKCEBBHLDCI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8096D0)
#define OKCEBBHLDCI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8097C0)
#define OKCEBBHLDCI_HIIDNBFAHEH_OFFSET UNITYSDK_OFFSET(0x1D809580)
#define OKCEBBHLDCI_IBNKINDACJA_OFFSET UNITYSDK_OFFSET(0x1D809440)
#define OKCEBBHLDCI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8096C0)
#define OKCEBBHLDCI_MEGCDNKBMHA_OFFSET UNITYSDK_OFFSET(0x1D8091F0)
#define OKCEBBHLDCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8091E0)

inline static constexpr unsigned int OKCEBBHLDCI_TypeDefinitionIndex = 16181;

class OKCEBBHLDCI : public ::System::Object
{
public:
	::System::String* AIPNONMGACO; // 0x10
	::FFKPFEGEIIC PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 FMIIPFEOAGI; // 0x30
	::System::Int32 EHJPACPLMHK; // 0x34
	::System::Int32 DPKKOKEKEJD; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::FFKPFEGEIIC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FFKPFEGEIIC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OKCEBBHLDCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MEGCDNKBMHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_MEGCDNKBMHA_OFFSET))(this);
	}

	::System::String* DJDFJACBILE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_DJDFJACBILE_OFFSET))(this);
	}

	::System::Int32 IBNKINDACJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_IBNKINDACJA_OFFSET))(this);
	}

	::System::Int32 HIIDNBFAHEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_HIIDNBFAHEH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKCEBBHLDCI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
