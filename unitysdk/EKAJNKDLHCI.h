#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PILNALKKAJK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EKAJNKDLHCI_DEJPGBALFLO_OFFSET UNITYSDK_OFFSET(0x17B03380)
#define EKAJNKDLHCI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B03720)
#define EKAJNKDLHCI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B034C0)
#define EKAJNKDLHCI_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x17B034D0)
#define EKAJNKDLHCI_KPKEANPNICA_OFFSET UNITYSDK_OFFSET(0x17B03810)
#define EKAJNKDLHCI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B03920)
#define EKAJNKDLHCI_OMAGMOPLCFN_OFFSET UNITYSDK_OFFSET(0x17B03610)
#define EKAJNKDLHCI__CTOR_OFFSET UNITYSDK_OFFSET(0x17B03370)

inline static constexpr unsigned int EKAJNKDLHCI_TypeDefinitionIndex = 17755;

class EKAJNKDLHCI : public ::System::Object
{
public:
	::System::String* GHJOLJFKOFO; // 0x10
	::System::String* KFCLGKJKBCD; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::PILNALKKAJK PCKGGOHFLAO; // 0x28
	::System::Int32 JKFGPCKLNBC; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 EPLOODLDANB; // 0x40

	::System::Void _ctor(::PILNALKKAJK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PILNALKKAJK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EKAJNKDLHCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DEJPGBALFLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_DEJPGBALFLO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* OMAGMOPLCFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_OMAGMOPLCFN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KPKEANPNICA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_KPKEANPNICA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJNKDLHCI_LHFANFEPJHL_OFFSET))(this);
	}
};
