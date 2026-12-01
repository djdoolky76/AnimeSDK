#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIEBCJCFHDE;
class LCICCLIAEIC;

#define BFFOAIHINLD_BKIFMDBOINP_OFFSET UNITYSDK_OFFSET(0x17FC1A60)
#define BFFOAIHINLD_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x17FC1A50)
#define BFFOAIHINLD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17FC1A90)
#define BFFOAIHINLD_JHHDBJGLBNN_OFFSET UNITYSDK_OFFSET(0x17FC18E0)
#define BFFOAIHINLD_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x17FC1A80)
#define BFFOAIHINLD_PFOBPMIKDEI_OFFSET UNITYSDK_OFFSET(0x17FC1A70)
#define BFFOAIHINLD_POLHEPNJNAO_OFFSET UNITYSDK_OFFSET(0x17FC18F0)
#define BFFOAIHINLD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC17F0)

inline static constexpr unsigned int BFFOAIHINLD_TypeDefinitionIndex = 71631;

class BFFOAIHINLD : public ::System::Object
{
public:
	::DIEBCJCFHDE* MGDBHIFDFNA; // 0x10
	::LCICCLIAEIC* _DMECDMBHPJA_k__BackingField; // 0x18
	::System::Boolean _IJOHJCBBJFA_k__BackingField; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 _KBCHHBCAOAD_k__BackingField; // 0x24

	::System::Void _ctor(::DIEBCJCFHDE* IBMCNDIFEPH)
	{
		return ((::System::Void(*)(::PVOID, ::DIEBCJCFHDE*))((::PBYTE)hIl2Cpp + BFFOAIHINLD__CTOR_OFFSET))(this, IBMCNDIFEPH);
	}

	::System::Void JHHDBJGLBNN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFFOAIHINLD_JHHDBJGLBNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean POLHEPNJNAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFOAIHINLD_POLHEPNJNAO_OFFSET))(this);
	}

	::System::Void DMCEPNJFCDC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BFFOAIHINLD_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BKIFMDBOINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFOAIHINLD_BKIFMDBOINP_OFFSET))(this);
	}

	::System::Void PFOBPMIKDEI(::LCICCLIAEIC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LCICCLIAEIC*))((::PBYTE)hIl2Cpp + BFFOAIHINLD_PFOBPMIKDEI_OFFSET))(this, HNKPIJBBEMN);
	}

	::LCICCLIAEIC* MGCCELPMHIG()
	{
		return ((::LCICCLIAEIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFOAIHINLD_MGCCELPMHIG_OFFSET))(this);
	}

	::System::UInt32 GCBPCEEKCKB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFOAIHINLD_GCBPCEEKCKB_OFFSET))(this);
	}
};
