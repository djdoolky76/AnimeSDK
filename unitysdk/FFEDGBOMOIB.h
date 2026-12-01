#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKNCHIEBLCA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FFEDGBOMOIB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190436A0)
#define FFEDGBOMOIB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19043430)
#define FFEDGBOMOIB_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x19043450)
#define FFEDGBOMOIB_LFLPGAFKCMA_OFFSET UNITYSDK_OFFSET(0x19043560)
#define FFEDGBOMOIB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19043440)
#define FFEDGBOMOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x19043420)

inline static constexpr unsigned int FFEDGBOMOIB_TypeDefinitionIndex = 17967;

class FFEDGBOMOIB : public ::System::Object
{
public:
	::System::String* CCBCBKAABGF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PKNCHIEBLCA PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IPOCOOPBLKM; // 0x34

	::System::Void _ctor(::PKNCHIEBLCA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PKNCHIEBLCA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FFEDGBOMOIB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFEDGBOMOIB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEDGBOMOIB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KIJOFLNEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEDGBOMOIB_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::Int32 LFLPGAFKCMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEDGBOMOIB_LFLPGAFKCMA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEDGBOMOIB_DJOBENINBLG_OFFSET))(this);
	}
};
