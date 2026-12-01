#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COBIHDABJBF.h"
#include "unitysdk/MoleMole/HollowChessboard/EffectResult.h"

class JDONJGLCHIO_FGDPJKPGBKC;
class MMHANJKAHDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNDAODMALKK_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x14602730)
#define GNDAODMALKK_DJAJCHPGDMB_OFFSET UNITYSDK_OFFSET(0x146026C0)
#define GNDAODMALKK_GMPCLJHMDGA_OFFSET UNITYSDK_OFFSET(0x14602670)
#define GNDAODMALKK_HOPKHMJLGNA_OFFSET UNITYSDK_OFFSET(0x146026D0)
#define GNDAODMALKK_JIGCDKJBENE_OFFSET UNITYSDK_OFFSET(0x14602470)
#define GNDAODMALKK_NOBEFACDPNG_OFFSET UNITYSDK_OFFSET(0x14602660)
#define GNDAODMALKK_ONFBAHDECLG_OFFSET UNITYSDK_OFFSET(0x146026E0)
#define GNDAODMALKK__CTOR_OFFSET UNITYSDK_OFFSET(0x14602460)

inline static constexpr unsigned int GNDAODMALKK_TypeDefinitionIndex = 44896;

class GNDAODMALKK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MMHANJKAHDO*>* HOCNIICOGMG; // 0x10
	::Foundation::Unreal::FGameplayTag _MAPOHOCLLFE_k__BackingField; // 0x18
	::System::Boolean EDLPPLJNHGE; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::MMHANJKAHDO*>* JDDIFJJBOEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MMHANJKAHDO*>*))((::PBYTE)hIl2Cpp + GNDAODMALKK__CTOR_OFFSET))(this, JDDIFJJBOEE);
	}

	::MoleMole::HollowChessboard::EffectResult JIGCDKJBENE(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& GNEHJPHPGAK, ::JDONJGLCHIO_FGDPJKPGBKC* JFOCNGJBBPF)
	{
		return ((::MoleMole::HollowChessboard::EffectResult(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + GNDAODMALKK_JIGCDKJBENE_OFFSET))(this, JILBHLABKNK, GNEHJPHPGAK, JFOCNGJBBPF);
	}

	::Foundation::Unreal::FGameplayTag NOBEFACDPNG()
	{
		return ((::Foundation::Unreal::FGameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDAODMALKK_NOBEFACDPNG_OFFSET))(this);
	}

	::System::Void GMPCLJHMDGA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNDAODMALKK_GMPCLJHMDGA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJAJCHPGDMB(::Foundation::Unreal::FGameplayTag HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + GNDAODMALKK_DJAJCHPGDMB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HOPKHMJLGNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDAODMALKK_HOPKHMJLGNA_OFFSET))(this);
	}

	::System::Void ONFBAHDECLG(::Foundation::Unreal::FGameplayTag OFDIFAEDGBK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + GNDAODMALKK_ONFBAHDECLG_OFFSET))(this, OFDIFAEDGBK);
	}

	static ::GNDAODMALKK* BCCHMGBPBDH()
	{
		return ((::GNDAODMALKK*(*)())((::PBYTE)hIl2Cpp + GNDAODMALKK_BCCHMGBPBDH_OFFSET))();
	}
};
