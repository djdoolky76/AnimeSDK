#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/EJJMEKKILDI.h"

namespace System { class String; }

#define CODPFNDAHPJ_BMJMINHJDLA_OFFSET UNITYSDK_OFFSET(0x12998A80)
#define CODPFNDAHPJ_BPIPOHLLABI_OFFSET UNITYSDK_OFFSET(0x12998B00)
#define CODPFNDAHPJ_CDKHIKNJKMA_OFFSET UNITYSDK_OFFSET(0x12998B50)
#define CODPFNDAHPJ_CMNHKGFBFIH_OFFSET UNITYSDK_OFFSET(0x12998AF0)
#define CODPFNDAHPJ_DJFNFJHMNEK_OFFSET UNITYSDK_OFFSET(0x12998A60)
#define CODPFNDAHPJ_EALLAFFMFBA_OFFSET UNITYSDK_OFFSET(0x12998B40)
#define CODPFNDAHPJ_FNKAHLAAIKH_OFFSET UNITYSDK_OFFSET(0x12998BD0)
#define CODPFNDAHPJ_KPDPFPKLJHM_OFFSET UNITYSDK_OFFSET(0x12998B10)
#define CODPFNDAHPJ_KPHEMJBKNOG_OFFSET UNITYSDK_OFFSET(0x12998A70)
#define CODPFNDAHPJ_MPHIFHOINNJ_OFFSET UNITYSDK_OFFSET(0x12998B20)
#define CODPFNDAHPJ_MPNHMEIINBH_OFFSET UNITYSDK_OFFSET(0x12998A90)
#define CODPFNDAHPJ_NAGCLJNEGEN_OFFSET UNITYSDK_OFFSET(0x12998B30)
#define CODPFNDAHPJ_ODCIPPGAMPM_OFFSET UNITYSDK_OFFSET(0x12998B60)
#define CODPFNDAHPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12998B70)

inline static constexpr unsigned int CODPFNDAHPJ_TypeDefinitionIndex = 52153;

class CODPFNDAHPJ : public ::EJJMEKKILDI
{
public:
	::System::String* _EIGCANDKFGJ_k__BackingField; // 0x38
	::System::Boolean _NMGACIDABEG_k__BackingField; // 0x40
	::System::Boolean _DBDCKJCKBFJ_k__BackingField; // 0x41
	::System::Boolean _KLBIBHJFJNF_k__BackingField; // 0x42
	::System::Boolean _PICDGAGFAEH_k__BackingField; // 0x43

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ__CTOR_OFFSET))(this);
	}

	::System::Boolean DJFNFJHMNEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_DJFNFJHMNEK_OFFSET))(this);
	}

	::System::Void KPHEMJBKNOG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_KPHEMJBKNOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BMJMINHJDLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_BMJMINHJDLA_OFFSET))(this);
	}

	::System::Boolean MPNHMEIINBH(::DBGIFKLFDBG EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::DBGIFKLFDBG))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_MPNHMEIINBH_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Boolean CMNHKGFBFIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_CMNHKGFBFIH_OFFSET))(this);
	}

	::System::Void BPIPOHLLABI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_BPIPOHLLABI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KPDPFPKLJHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_KPDPFPKLJHM_OFFSET))(this);
	}

	::System::Void MPHIFHOINNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_MPHIFHOINNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NAGCLJNEGEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_NAGCLJNEGEN_OFFSET))(this);
	}

	::System::Void EALLAFFMFBA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_EALLAFFMFBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CDKHIKNJKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_CDKHIKNJKMA_OFFSET))(this);
	}

	::System::Void ODCIPPGAMPM(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_ODCIPPGAMPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FNKAHLAAIKH(::DBGIFKLFDBG JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DBGIFKLFDBG))((::PBYTE)hIl2Cpp + CODPFNDAHPJ_FNKAHLAAIKH_OFFSET))(this, JHCNJMPAMGC);
	}
};
