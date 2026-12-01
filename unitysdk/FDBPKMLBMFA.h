#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFBIALGAIO.h"

class PHDHMIPKKFE;

#define FDBPKMLBMFA_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x17747C00)
#define FDBPKMLBMFA_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x17747BA0)
#define FDBPKMLBMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x17747B50)

inline static constexpr unsigned int FDBPKMLBMFA_TypeDefinitionIndex = 43759;

class FDBPKMLBMFA : public ::PIFBIALGAIO
{
public:
	::System::Void _ctor(::PHDHMIPKKFE* OFBPAKBGPOJ, ::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::PHDHMIPKKFE*, ::System::Int32))((::PBYTE)hIl2Cpp + FDBPKMLBMFA__CTOR_OFFSET))(this, OFBPAKBGPOJ, CLNKAKKJGIA);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBPKMLBMFA_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBPKMLBMFA_FBNEMGNHFCG_OFFSET))(this);
	}
};
