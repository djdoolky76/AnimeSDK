#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PINDNBOJEDG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define INEGFHLONKL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB9C200)
#define INEGFHLONKL_FCMGBDEHOHB_OFFSET UNITYSDK_OFFSET(0x1CB9BF60)
#define INEGFHLONKL_FLMJAOJHCJB_OFFSET UNITYSDK_OFFSET(0x1CB9C2F0)
#define INEGFHLONKL_GMEBNLGCIIC_OFFSET UNITYSDK_OFFSET(0x1CB9BE20)
#define INEGFHLONKL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB9C0A0)
#define INEGFHLONKL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB9C1F0)
#define INEGFHLONKL_OOGAFPALBDF_OFFSET UNITYSDK_OFFSET(0x1CB9C0B0)
#define INEGFHLONKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9BE10)

inline static constexpr unsigned int INEGFHLONKL_TypeDefinitionIndex = 14199;

class INEGFHLONKL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PINDNBOJEDG PCKGGOHFLAO; // 0x18
	::System::Int32 BAMLPOAGPEN; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 KJAGHJEDNOB; // 0x30
	::System::Int32 HEJAMEDEPCC; // 0x34
	::System::Int32 LPBCAHADDLA; // 0x38

	::System::Void _ctor(::PINDNBOJEDG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PINDNBOJEDG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + INEGFHLONKL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GMEBNLGCIIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INEGFHLONKL_GMEBNLGCIIC_OFFSET))(this);
	}

	::System::Int32 FCMGBDEHOHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INEGFHLONKL_FCMGBDEHOHB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INEGFHLONKL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OOGAFPALBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INEGFHLONKL_OOGAFPALBDF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INEGFHLONKL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEGFHLONKL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FLMJAOJHCJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INEGFHLONKL_FLMJAOJHCJB_OFFSET))(this);
	}
};
