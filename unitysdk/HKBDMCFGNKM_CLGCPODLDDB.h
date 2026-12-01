#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKBDMCFGNKM;
class PPNGGGNNEHC;
namespace System { class Action; }

#define HKBDMCFGNKM_CLGCPODLDDB_EGFNADHGIDA_OFFSET UNITYSDK_OFFSET(0x19CE01F0)
#define HKBDMCFGNKM_CLGCPODLDDB_ENCKLLHLAHF_OFFSET UNITYSDK_OFFSET(0x19CE0400)
#define HKBDMCFGNKM_CLGCPODLDDB_FCBNDGHDGAF_OFFSET UNITYSDK_OFFSET(0x19CE0430)
#define HKBDMCFGNKM_CLGCPODLDDB_NMLDFKIOADD_OFFSET UNITYSDK_OFFSET(0x19CE0250)
#define HKBDMCFGNKM_CLGCPODLDDB__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE01E0)

inline static constexpr unsigned int HKBDMCFGNKM_CLGCPODLDDB_TypeDefinitionIndex = 77887;

class HKBDMCFGNKM_CLGCPODLDDB : public ::System::Object
{
public:
	::PPNGGGNNEHC* HBJOMBHDEDL; // 0x10
	::System::Action* MDHIKIPHACG; // 0x18
	::System::Action* CCGLIINOLOE; // 0x20
	::System::Action* GDOGEABLGGD; // 0x28
	::System::Action* FBOBPCBMJCP; // 0x30
	::System::Action* DKNPACKFMGM; // 0x38
	::HKBDMCFGNKM* FNBOEMNMCMG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CLGCPODLDDB__CTOR_OFFSET))(this);
	}

	::System::Void EGFNADHGIDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CLGCPODLDDB_EGFNADHGIDA_OFFSET))(this);
	}

	::System::Void NMLDFKIOADD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CLGCPODLDDB_NMLDFKIOADD_OFFSET))(this);
	}

	::System::Void ENCKLLHLAHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CLGCPODLDDB_ENCKLLHLAHF_OFFSET))(this);
	}

	::System::Void FCBNDGHDGAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CLGCPODLDDB_FCBNDGHDGAF_OFFSET))(this);
	}
};
