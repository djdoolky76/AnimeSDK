#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KFMJKCLNGEC;

#define AGMDGOIHFEF_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x15787D70)
#define AGMDGOIHFEF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15787D60)
#define AGMDGOIHFEF_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x15787D80)
#define AGMDGOIHFEF_PFOBPMIKDEI_OFFSET UNITYSDK_OFFSET(0x15787D90)
#define AGMDGOIHFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15787C80)

inline static constexpr unsigned int AGMDGOIHFEF_TypeDefinitionIndex = 66025;

class AGMDGOIHFEF : public ::System::Object
{
public:
	::KFMJKCLNGEC* _DMECDMBHPJA_k__BackingField; // 0x10
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGMDGOIHFEF__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMDGOIHFEF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DMCEPNJFCDC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGMDGOIHFEF_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::KFMJKCLNGEC* MGCCELPMHIG()
	{
		return ((::KFMJKCLNGEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMDGOIHFEF_MGCCELPMHIG_OFFSET))(this);
	}

	::System::Void PFOBPMIKDEI(::KFMJKCLNGEC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KFMJKCLNGEC*))((::PBYTE)hIl2Cpp + AGMDGOIHFEF_PFOBPMIKDEI_OFFSET))(this, HNKPIJBBEMN);
	}
};
