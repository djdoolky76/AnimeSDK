#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKAHNOPPHPI;
namespace MoleMole::Battle { class ChallengeSubTypeItem; }
namespace System { class Action; }

#define BKAHNOPPHPI_MLLKCEBDECF_DFBKAPEGKCG_OFFSET UNITYSDK_OFFSET(0x177AF9A0)
#define BKAHNOPPHPI_MLLKCEBDECF_KGBFOONELMD_OFFSET UNITYSDK_OFFSET(0x177AF990)
#define BKAHNOPPHPI_MLLKCEBDECF__CTOR_OFFSET UNITYSDK_OFFSET(0x177AF980)

inline static constexpr unsigned int BKAHNOPPHPI_MLLKCEBDECF_TypeDefinitionIndex = 54397;

class BKAHNOPPHPI_MLLKCEBDECF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::BKAHNOPPHPI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAHNOPPHPI_MLLKCEBDECF__CTOR_OFFSET))(this);
	}

	::System::Void KGBFOONELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAHNOPPHPI_MLLKCEBDECF_KGBFOONELMD_OFFSET))(this);
	}

	::System::Void DFBKAPEGKCG(::MoleMole::Battle::ChallengeSubTypeItem* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ChallengeSubTypeItem*))((::PBYTE)hIl2Cpp + BKAHNOPPHPI_MLLKCEBDECF_DFBKAPEGKCG_OFFSET))(this, NLIGAOIEMNM);
	}
};
