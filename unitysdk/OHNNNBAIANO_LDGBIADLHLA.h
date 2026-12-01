#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChangeBG_ChangeBGType.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class OHNNNBAIANO_OFEPNELAMBB;
class PCNDJNDMFNF;
namespace MoleMole::HollowChessboard { class CellDiffusionConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHNNNBAIANO_LDGBIADLHLA_ABFEEGPFBAA_OFFSET UNITYSDK_OFFSET(0x116B2980)
#define OHNNNBAIANO_LDGBIADLHLA_CGCOLLEKPNO_OFFSET UNITYSDK_OFFSET(0x116B2FB0)
#define OHNNNBAIANO_LDGBIADLHLA_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x116B2B30)
#define OHNNNBAIANO_LDGBIADLHLA_KAFBHKGGPCI_OFFSET UNITYSDK_OFFSET(0x116B2EF0)
#define OHNNNBAIANO_LDGBIADLHLA_KCJGDOCDNEC_OFFSET UNITYSDK_OFFSET(0x116B3410)
#define OHNNNBAIANO_LDGBIADLHLA_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x116B2C20)
#define OHNNNBAIANO_LDGBIADLHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x116B2BA0)

inline static constexpr unsigned int OHNNNBAIANO_LDGBIADLHLA_TypeDefinitionIndex = 42628;

class OHNNNBAIANO_LDGBIADLHLA : public ::ENGIHJAPLFE
{
public:
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x40
	::PCNDJNDMFNF* JLIPDGCFBEO; // 0x48
	::MoleMole::HollowChessboard::CellDiffusionConfig* MFOKMNFFJDJ; // 0x50
	::OHNNNBAIANO_OFEPNELAMBB* CEPMENNNKEF; // 0x58
	::MoleMole::Config::ConfigHollowChangeBG_ChangeBGType HJLCPBLALJI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA__CTOR_OFFSET))(this);
	}

	::System::Void ABFEEGPFBAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA_ABFEEGPFBAA_OFFSET))(this);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void PCNFEKCBABM(::OHNNNBAIANO_OFEPNELAMBB* HLGEFMCPBCJ, ::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::OHNNNBAIANO_OFEPNELAMBB*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA_PCNFEKCBABM_OFFSET))(this, HLGEFMCPBCJ, FNDJFGOGKAO);
	}

	::System::Boolean KAFBHKGGPCI(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA_KAFBHKGGPCI_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void CGCOLLEKPNO(::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* PCAHINLOHOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA_CGCOLLEKPNO_OFFSET))(this, PCAHINLOHOL);
	}

	::System::Void KCJGDOCDNEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_LDGBIADLHLA_KCJGDOCDNEC_OFFSET))(this);
	}
};
