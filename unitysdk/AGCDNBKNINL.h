#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IENOFOAICJP;

#define AGCDNBKNINL_ABNOFEBGAKF_OFFSET UNITYSDK_OFFSET(0x144AE650)
#define AGCDNBKNINL_ADGDELEKJKA_OFFSET UNITYSDK_OFFSET(0x144AE600)
#define AGCDNBKNINL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x144AE800)
#define AGCDNBKNINL_BMHGMAAHPCP_OFFSET UNITYSDK_OFFSET(0x144AE7F0)
#define AGCDNBKNINL_GDGFCHBKNLE_OFFSET UNITYSDK_OFFSET(0x144AE5B0)
#define AGCDNBKNINL_HPICMPNEPHO_OFFSET UNITYSDK_OFFSET(0x144AE5E0)
#define AGCDNBKNINL_ILBANFGNCFL_OFFSET UNITYSDK_OFFSET(0x144AE5C0)
#define AGCDNBKNINL_JEFCPOADMNB_OFFSET UNITYSDK_OFFSET(0x144AE5D0)
#define AGCDNBKNINL_NHHMJBDLMNO_OFFSET UNITYSDK_OFFSET(0x144AE5F0)
#define AGCDNBKNINL__CTOR_OFFSET UNITYSDK_OFFSET(0x144AE580)

inline static constexpr unsigned int AGCDNBKNINL_TypeDefinitionIndex = 77005;

class AGCDNBKNINL : public ::System::Object
{
public:
	::System::Int64 _JCPJEEPPLAN_k__BackingField; // 0x10
	::System::UInt32 _HLPJOGDMCHD_k__BackingField; // 0x18
	::System::Boolean _PPAOAHDODFK_k__BackingField; // 0x1C

	::System::Void _ctor(::IENOFOAICJP* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::IENOFOAICJP*))((::PBYTE)hIl2Cpp + AGCDNBKNINL__CTOR_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void GDGFCHBKNLE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGCDNBKNINL_GDGFCHBKNLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ILBANFGNCFL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AGCDNBKNINL_ILBANFGNCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JEFCPOADMNB(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AGCDNBKNINL_JEFCPOADMNB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HPICMPNEPHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDNBKNINL_HPICMPNEPHO_OFFSET))(this);
	}

	::System::Boolean NHHMJBDLMNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDNBKNINL_NHHMJBDLMNO_OFFSET))(this);
	}

	::System::Void ADGDELEKJKA(::System::Int64 PNNMDCEKGKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AGCDNBKNINL_ADGDELEKJKA_OFFSET))(this, PNNMDCEKGKG);
	}

	::System::Boolean ABNOFEBGAKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDNBKNINL_ABNOFEBGAKF_OFFSET))(this);
	}

	::System::Int64 BMHGMAAHPCP()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDNBKNINL_BMHGMAAHPCP_OFFSET))(this);
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDNBKNINL_BHPEICEOEGE_OFFSET))(this);
	}
};
