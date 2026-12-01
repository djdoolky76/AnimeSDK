#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIPOINBKDJG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HINFBHEFBCI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DFD470)
#define HINFBHEFBCI_EHHPJLMLPJB_OFFSET UNITYSDK_OFFSET(0x16DFD320)
#define HINFBHEFBCI_EIGNNKKEKJH_OFFSET UNITYSDK_OFFSET(0x16DFD1E0)
#define HINFBHEFBCI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DFD460)
#define HINFBHEFBCI_KOBKNCFGCMJ_OFFSET UNITYSDK_OFFSET(0x16DFD090)
#define HINFBHEFBCI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DFD1D0)
#define HINFBHEFBCI__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFD080)

inline static constexpr unsigned int HINFBHEFBCI_TypeDefinitionIndex = 11862;

class HINFBHEFBCI : public ::System::Object
{
public:
	::JIPOINBKDJG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 CPMMGCJDODA; // 0x2C
	::System::Int32 DAAOBHNCKCL; // 0x30
	::System::Int32 LOPKCGJFOPJ; // 0x34

	::System::Void _ctor(::JIPOINBKDJG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JIPOINBKDJG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HINFBHEFBCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KOBKNCFGCMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINFBHEFBCI_KOBKNCFGCMJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HINFBHEFBCI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EIGNNKKEKJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINFBHEFBCI_EIGNNKKEKJH_OFFSET))(this);
	}

	::System::Int32 EHHPJLMLPJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HINFBHEFBCI_EHHPJLMLPJB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HINFBHEFBCI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINFBHEFBCI_DJOBENINBLG_OFFSET))(this);
	}
};
