#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCEAHADPBHA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KFMLOCABJDH_ADLFEAEDIIB_OFFSET UNITYSDK_OFFSET(0x18C2BAC0)
#define KFMLOCABJDH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C2BD50)
#define KFMLOCABJDH_ENHMIMEMNFK_OFFSET UNITYSDK_OFFSET(0x18C2B840)
#define KFMLOCABJDH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C2BE40)
#define KFMLOCABJDH_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x18C2BC10)
#define KFMLOCABJDH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C2BC00)
#define KFMLOCABJDH_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x18C2B980)
#define KFMLOCABJDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2B830)

inline static constexpr unsigned int KFMLOCABJDH_TypeDefinitionIndex = 11545;

class KFMLOCABJDH : public ::System::Object
{
public:
	::OCEAHADPBHA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 AOMIAOLIHLK; // 0x2C
	::System::Int32 JDPFGONBMDA; // 0x30
	::System::Int32 KDONCMPMEJO; // 0x34
	::System::Int32 EOAPEEHIONJ; // 0x38

	::System::Void _ctor(::OCEAHADPBHA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OCEAHADPBHA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFMLOCABJDH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ENHMIMEMNFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLOCABJDH_ENHMIMEMNFK_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLOCABJDH_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 ADLFEAEDIIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLOCABJDH_ADLFEAEDIIB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLOCABJDH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLOCABJDH_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLOCABJDH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMLOCABJDH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
