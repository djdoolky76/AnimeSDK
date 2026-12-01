#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPJBHGKBJEA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KIPBKKODIKM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D5F900)
#define KIPBKKODIKM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18D5FB50)
#define KIPBKKODIKM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D5FA00)
#define KIPBKKODIKM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D5F9F0)
#define KIPBKKODIKM_LMKBHFONFKI_OFFSET UNITYSDK_OFFSET(0x18D5FC90)
#define KIPBKKODIKM_PCBBLELGCBP_OFFSET UNITYSDK_OFFSET(0x18D5FA10)
#define KIPBKKODIKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5F8F0)

inline static constexpr unsigned int KIPBKKODIKM_TypeDefinitionIndex = 11216;

class KIPBKKODIKM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EPJBHGKBJEA PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 KNIODPIFLEE; // 0x2C
	::System::Int32 KFOKCIBILLK; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::EPJBHGKBJEA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EPJBHGKBJEA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KIPBKKODIKM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPBKKODIKM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPBKKODIKM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIPBKKODIKM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PCBBLELGCBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPBKKODIKM_PCBBLELGCBP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPBKKODIKM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LMKBHFONFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPBKKODIKM_LMKBHFONFKI_OFFSET))(this);
	}
};
