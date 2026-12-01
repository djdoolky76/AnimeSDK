#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJJAIIFJPKL.h"

#define LDCMGDOLLNA_CGHFNMKCJMD_OFFSET UNITYSDK_OFFSET(0x180C52B0)
#define LDCMGDOLLNA_FKILEMDELEA_OFFSET UNITYSDK_OFFSET(0x180C52D0)
#define LDCMGDOLLNA_JMPINACLHEM_OFFSET UNITYSDK_OFFSET(0x180C52A0)
#define LDCMGDOLLNA_NBPJKIONNGK_OFFSET UNITYSDK_OFFSET(0x180C52C0)
#define LDCMGDOLLNA__CTOR_OFFSET UNITYSDK_OFFSET(0x180C51F0)

inline static constexpr unsigned int LDCMGDOLLNA_TypeDefinitionIndex = 54017;

class LDCMGDOLLNA : public ::LJJAIIFJPKL
{
public:
	::System::UInt32 _ODCPMIFCADJ_k__BackingField; // 0x40
	::System::Boolean _EILOJACHFBJ_k__BackingField; // 0x44

	::System::Void _ctor(::System::UInt32 EFMBAGCBEAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LDCMGDOLLNA__CTOR_OFFSET))(this, EFMBAGCBEAA);
	}

	::System::Void JMPINACLHEM(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LDCMGDOLLNA_JMPINACLHEM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CGHFNMKCJMD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDCMGDOLLNA_CGHFNMKCJMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 NBPJKIONNGK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMGDOLLNA_NBPJKIONNGK_OFFSET))(this);
	}

	::System::Boolean FKILEMDELEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMGDOLLNA_FKILEMDELEA_OFFSET))(this);
	}
};
