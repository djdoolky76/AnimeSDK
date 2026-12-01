#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFBIALGAIO.h"

class PHDHMIPKKFE;

#define MBOGBKIMAGP_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x12685640)
#define MBOGBKIMAGP_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x126855A0)
#define MBOGBKIMAGP__CTOR_OFFSET UNITYSDK_OFFSET(0x12685590)

inline static constexpr unsigned int MBOGBKIMAGP_TypeDefinitionIndex = 87573;

class MBOGBKIMAGP : public ::PIFBIALGAIO
{
public:
	::System::Int32 NPIGGDMCOHL; // 0x18

	::System::Void _ctor(::PHDHMIPKKFE* OFBPAKBGPOJ, ::System::Int32 PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::PHDHMIPKKFE*, ::System::Int32))((::PBYTE)hIl2Cpp + MBOGBKIMAGP__CTOR_OFFSET))(this, OFBPAKBGPOJ, PAOONDCFJDG);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOGBKIMAGP_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOGBKIMAGP_FBNEMGNHFCG_OFFSET))(this);
	}
};
