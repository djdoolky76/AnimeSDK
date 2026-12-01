#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCBPLHGJDI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OHLHJMDJJKJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D912AF0)
#define OHLHJMDJJKJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D912AE0)
#define OHLHJMDJJKJ_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x1D9128C0)
#define OHLHJMDJJKJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D912BE0)
#define OHLHJMDJJKJ_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1D9129D0)
#define OHLHJMDJJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9128B0)

inline static constexpr unsigned int OHLHJMDJJKJ_TypeDefinitionIndex = 13072;

class OHLHJMDJJKJ : public ::System::Object
{
public:
	::System::String* MIMEOJCJACO; // 0x10
	::NPCBPLHGJDI PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* DGGJJOCJCHF; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::NPCBPLHGJDI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPCBPLHGJDI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OHLHJMDJJKJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLHJMDJJKJ_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLHJMDJJKJ_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OHLHJMDJJKJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLHJMDJJKJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLHJMDJJKJ_LHFANFEPJHL_OFFSET))(this);
	}
};
