#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFHJBJLMBK.h"
#include "unitysdk/NNOEKNOENGH.h"

class AGBDGFAOLEE;
class ALKCPIKBPCL;
class CEDBPAFGOAD;

#define AHCFJHPNCLP_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x1FCD06D0)
#define AHCFJHPNCLP_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1FCD09A0)
#define AHCFJHPNCLP_OFDJBIGBEOJ_OFFSET UNITYSDK_OFFSET(0x1FCD0CE0)
#define AHCFJHPNCLP_OIHAHCLDIHI_OFFSET UNITYSDK_OFFSET(0x1FCD0C60)
#define AHCFJHPNCLP_PDGGJPIMLCN_OFFSET UNITYSDK_OFFSET(0x1FCD0CF0)
#define AHCFJHPNCLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD0CD0)

inline static constexpr unsigned int AHCFJHPNCLP_TypeDefinitionIndex = 98757;

class AHCFJHPNCLP : public ::FMFHJBJLMBK
{
public:
	::ALKCPIKBPCL* PHAFENOAPIH; // 0x60
	::CEDBPAFGOAD* PNMMNDFPELC; // 0x68
	::AGBDGFAOLEE* HONFDINAOMB; // 0x70
	::NNOEKNOENGH DLKFGBDLMKG; // 0x78
	::System::Single HIEKFOODFBB; // 0x80
	::System::Int32 ICDOADAJLFI; // 0x84
	::System::UInt32 _KOOGKKNANHC_k__BackingField; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCFJHPNCLP__CTOR_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCFJHPNCLP_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AHCFJHPNCLP_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OIHAHCLDIHI(::System::Boolean FNOICCCGHAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHCFJHPNCLP_OIHAHCLDIHI_OFFSET))(this, FNOICCCGHAL);
	}

	::System::Void OFDJBIGBEOJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AHCFJHPNCLP_OFDJBIGBEOJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 PDGGJPIMLCN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCFJHPNCLP_PDGGJPIMLCN_OFFSET))(this);
	}
};
