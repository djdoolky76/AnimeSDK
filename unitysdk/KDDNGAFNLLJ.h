#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLDBAADGHLA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KDDNGAFNLLJ_DDJBLCKPCJH_OFFSET UNITYSDK_OFFSET(0x1496B470)
#define KDDNGAFNLLJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1496B700)
#define KDDNGAFNLLJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1496B460)
#define KDDNGAFNLLJ_KLMALHJGJIG_OFFSET UNITYSDK_OFFSET(0x1496B320)
#define KDDNGAFNLLJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1496B5B0)
#define KDDNGAFNLLJ_PLKIBELBANN_OFFSET UNITYSDK_OFFSET(0x1496B5C0)
#define KDDNGAFNLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1496B310)

inline static constexpr unsigned int KDDNGAFNLLJ_TypeDefinitionIndex = 16937;

class KDDNGAFNLLJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FLDBAADGHLA PCKGGOHFLAO; // 0x18
	::System::Int32 FDMEHOKABKM; // 0x28
	::System::Int32 MDMPABAEOPI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 BPHLDDLEGFP; // 0x34

	::System::Void _ctor(::FLDBAADGHLA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FLDBAADGHLA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KLMALHJGJIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ_KLMALHJGJIG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DDJBLCKPCJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ_DDJBLCKPCJH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PLKIBELBANN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ_PLKIBELBANN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNGAFNLLJ_DJOBENINBLG_OFFSET))(this);
	}
};
