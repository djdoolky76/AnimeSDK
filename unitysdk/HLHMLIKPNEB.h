#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFHJBJLMBK.h"

#define HLHMLIKPNEB_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x1FCDA5D0)
#define HLHMLIKPNEB_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1FCDA610)
#define HLHMLIKPNEB_OFDJBIGBEOJ_OFFSET UNITYSDK_OFFSET(0x1FCDA6E0)
#define HLHMLIKPNEB_OIHAHCLDIHI_OFFSET UNITYSDK_OFFSET(0x1FCDA670)
#define HLHMLIKPNEB_PDGGJPIMLCN_OFFSET UNITYSDK_OFFSET(0x1FCDA6D0)
#define HLHMLIKPNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDA6C0)

inline static constexpr unsigned int HLHMLIKPNEB_TypeDefinitionIndex = 98607;

class HLHMLIKPNEB : public ::FMFHJBJLMBK
{
public:
	::System::UInt32 _KOOGKKNANHC_k__BackingField; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHMLIKPNEB__CTOR_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHMLIKPNEB_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HLHMLIKPNEB_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OIHAHCLDIHI(::System::Boolean FNOICCCGHAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLHMLIKPNEB_OIHAHCLDIHI_OFFSET))(this, FNOICCCGHAL);
	}

	::System::UInt32 PDGGJPIMLCN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHMLIKPNEB_PDGGJPIMLCN_OFFSET))(this);
	}

	::System::Void OFDJBIGBEOJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLHMLIKPNEB_OFDJBIGBEOJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
