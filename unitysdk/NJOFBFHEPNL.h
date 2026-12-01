#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFNDFLEEKDJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NJOFBFHEPNL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E788FE0)
#define NJOFBFHEPNL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1E789230)
#define NJOFBFHEPNL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E789210)
#define NJOFBFHEPNL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E789220)
#define NJOFBFHEPNL_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x1E7890D0)
#define NJOFBFHEPNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E788FD0)

inline static constexpr unsigned int NJOFBFHEPNL_TypeDefinitionIndex = 11062;

class NJOFBFHEPNL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BFNDFLEEKDJ PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x2C
	::System::Int32 LKJJEMKKLOF; // 0x30

	::System::Void _ctor(::BFNDFLEEKDJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BFNDFLEEKDJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJOFBFHEPNL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOFBFHEPNL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOFBFHEPNL_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJOFBFHEPNL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOFBFHEPNL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOFBFHEPNL_ELNBPOACCMK_OFFSET))(this);
	}
};
