#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDDEGJDFJEI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FENMDCABICO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B0FEF0)
#define FENMDCABICO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B0FED0)
#define FENMDCABICO_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x17B0FDC0)
#define FENMDCABICO_LFLPGAFKCMA_OFFSET UNITYSDK_OFFSET(0x17B0FC80)
#define FENMDCABICO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B0FEE0)
#define FENMDCABICO__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0FC70)

inline static constexpr unsigned int FENMDCABICO_TypeDefinitionIndex = 15010;

class FENMDCABICO : public ::System::Object
{
public:
	::System::String* CCBCBKAABGF; // 0x10
	::EDDEGJDFJEI PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 IPOCOOPBLKM; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::EDDEGJDFJEI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EDDEGJDFJEI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FENMDCABICO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LFLPGAFKCMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FENMDCABICO_LFLPGAFKCMA_OFFSET))(this);
	}

	::System::String* KIJOFLNEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FENMDCABICO_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FENMDCABICO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENMDCABICO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENMDCABICO_DJOBENINBLG_OFFSET))(this);
	}
};
