#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFBIALGAIO.h"

class PHDHMIPKKFE;

#define HDLJMOFKMOH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x168828F0)
#define HDLJMOFKMOH_EBMDIJCKDPC_OFFSET UNITYSDK_OFFSET(0x168828E0)
#define HDLJMOFKMOH_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x16882880)
#define HDLJMOFKMOH_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x16882780)
#define HDLJMOFKMOH__CTOR_OFFSET UNITYSDK_OFFSET(0x16882770)

inline static constexpr unsigned int HDLJMOFKMOH_TypeDefinitionIndex = 55566;

class HDLJMOFKMOH : public ::PIFBIALGAIO
{
public:
	::System::Int32 BBJFECJCMHC; // 0x18

	::System::Void _ctor(::PHDHMIPKKFE* OFBPAKBGPOJ, ::System::Int32 EFLKAGDKMCI)
	{
		return ((::System::Void(*)(::PVOID, ::PHDHMIPKKFE*, ::System::Int32))((::PBYTE)hIl2Cpp + HDLJMOFKMOH__CTOR_OFFSET))(this, OFBPAKBGPOJ, EFLKAGDKMCI);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLJMOFKMOH_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLJMOFKMOH_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Int32 EBMDIJCKDPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLJMOFKMOH_EBMDIJCKDPC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Int32 GCEIEJJHKGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDLJMOFKMOH_APNOPDLLKKA_OFFSET))(this, GCEIEJJHKGD);
	}
};
