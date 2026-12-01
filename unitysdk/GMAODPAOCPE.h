#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGGJJJHILCA;
namespace System { class String; }

#define GMAODPAOCPE_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1888D6D0)
#define GMAODPAOCPE_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x1888D6E0)
#define GMAODPAOCPE_DPIKBHBMBHP_OFFSET UNITYSDK_OFFSET(0x1888D4E0)
#define GMAODPAOCPE_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x1888D490)
#define GMAODPAOCPE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1888D600)
#define GMAODPAOCPE_KNIHEIIGMFC_OFFSET UNITYSDK_OFFSET(0x1888D720)
#define GMAODPAOCPE_LADKFDHNBLE_OFFSET UNITYSDK_OFFSET(0x1888D610)
#define GMAODPAOCPE_MHEDKKHCGFJ_OFFSET UNITYSDK_OFFSET(0x1888D700)
#define GMAODPAOCPE_NIBIKIHKMPN_OFFSET UNITYSDK_OFFSET(0x1888D6F0)
#define GMAODPAOCPE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1888D710)
#define GMAODPAOCPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1888D1E0)

inline static constexpr unsigned int GMAODPAOCPE_TypeDefinitionIndex = 78563;

class GMAODPAOCPE : public ::System::Object
{
public:
	::AGGJJJHILCA* _LCCBOGLEJLA_k__BackingField; // 0x10
	::System::Boolean _FPHKOLIOFFM_k__BackingField; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x1C

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMAODPAOCPE__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_EGHGPHLBPDA_OFFSET))(this);
	}

	::System::String* DPIKBHBMBHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_DPIKBHBMBHP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* LADKFDHNBLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_LADKFDHNBLE_OFFSET))(this);
	}

	::System::Void AFECBANDAIL(::AGGJJJHILCA* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AGGJJJHILCA*))((::PBYTE)hIl2Cpp + GMAODPAOCPE_AFECBANDAIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMCEPNJFCDC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMAODPAOCPE_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NIBIKIHKMPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_NIBIKIHKMPN_OFFSET))(this);
	}

	::System::Void MHEDKKHCGFJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMAODPAOCPE_MHEDKKHCGFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::AGGJJJHILCA* OLCNOHFOOAE()
	{
		return ((::AGGJJJHILCA*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Boolean KNIHEIIGMFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAODPAOCPE_KNIHEIIGMFC_OFFSET))(this);
	}
};
