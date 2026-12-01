#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPLILELABNB;

#define CFGMEEBGAJM_ABNOFEBGAKF_OFFSET UNITYSDK_OFFSET(0x1296F8A0)
#define CFGMEEBGAJM_ADGDELEKJKA_OFFSET UNITYSDK_OFFSET(0x1296FA40)
#define CFGMEEBGAJM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x1296F880)
#define CFGMEEBGAJM_BMHGMAAHPCP_OFFSET UNITYSDK_OFFSET(0x1296F870)
#define CFGMEEBGAJM_FMOFOPLBFBO_OFFSET UNITYSDK_OFFSET(0x1296FAA0)
#define CFGMEEBGAJM_ILBANFGNCFL_OFFSET UNITYSDK_OFFSET(0x1296FA90)
#define CFGMEEBGAJM_JEFCPOADMNB_OFFSET UNITYSDK_OFFSET(0x1296F890)
#define CFGMEEBGAJM_NHHMJBDLMNO_OFFSET UNITYSDK_OFFSET(0x1296F860)
#define CFGMEEBGAJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1296F830)

inline static constexpr unsigned int CFGMEEBGAJM_TypeDefinitionIndex = 51410;

class CFGMEEBGAJM : public ::System::Object
{
public:
	::System::Int64 _JCPJEEPPLAN_k__BackingField; // 0x10
	::System::UInt32 _HLPJOGDMCHD_k__BackingField; // 0x18

	::System::Void _ctor(::KPLILELABNB* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::KPLILELABNB*))((::PBYTE)hIl2Cpp + CFGMEEBGAJM__CTOR_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean NHHMJBDLMNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_NHHMJBDLMNO_OFFSET))(this);
	}

	::System::Int64 BMHGMAAHPCP()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_BMHGMAAHPCP_OFFSET))(this);
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Void JEFCPOADMNB(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_JEFCPOADMNB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ABNOFEBGAKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_ABNOFEBGAKF_OFFSET))(this);
	}

	::System::Void ADGDELEKJKA(::System::Int64 PNNMDCEKGKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_ADGDELEKJKA_OFFSET))(this, PNNMDCEKGKG);
	}

	::System::Void ILBANFGNCFL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_ILBANFGNCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FMOFOPLBFBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMEEBGAJM_FMOFOPLBFBO_OFFSET))(this);
	}
};
