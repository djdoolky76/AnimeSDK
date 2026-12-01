#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJAGGEFOIAP.h"
#include "unitysdk/OGDDNNELGJF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KEDHFCOCDEL.h"
#include "unitysdk/LMLJBKCLMHA.h"
#include "unitysdk/MBHPFGMCMAE.h"
#include "unitysdk/MoleMole/Config/ConfigInteractionFanCylinder.h"

namespace System { class String; }

#define IAMBFBAJIOJ_ACDAJAILKCO_OFFSET UNITYSDK_OFFSET(0x16988F70)
#define IAMBFBAJIOJ_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x169899B0)
#define IAMBFBAJIOJ_FPBDJMMBLKE_OFFSET UNITYSDK_OFFSET(0x16989660)
#define IAMBFBAJIOJ_GAMHNFMAIHD_OFFSET UNITYSDK_OFFSET(0x16988D80)
#define IAMBFBAJIOJ_IAEDPCJHHAP_OFFSET UNITYSDK_OFFSET(0x16988E60)
#define IAMBFBAJIOJ_JBOOHFGGIHD_OFFSET UNITYSDK_OFFSET(0x169892B0)
#define IAMBFBAJIOJ_LGMAJKDLNNG_OFFSET UNITYSDK_OFFSET(0x16989A40)
#define IAMBFBAJIOJ_MAIMCKHAAFA_OFFSET UNITYSDK_OFFSET(0x16988CC0)
#define IAMBFBAJIOJ_PNCPEBMMKEL_OFFSET UNITYSDK_OFFSET(0x169897B0)

inline static constexpr unsigned int IAMBFBAJIOJ_TypeDefinitionIndex = 83536;

class IAMBFBAJIOJ : public ::System::Object
{
public:
	// static const ::System::Int32 HJPPCBAGBDP = 0x5; // 0x0
	// static const ::System::String* MIBOPHGCMPO; // 0x0
	// static const ::System::Int32 ADFIGJNILMD = 0x1; // 0x0
	// static const ::System::Int32 EBLAPOLJPHJ = 0x2; // 0x0

	static ::System::Boolean MAIMCKHAAFA(::System::String* HNKPIJBBEMN, ::System::Single& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_MAIMCKHAAFA_OFFSET))(HNKPIJBBEMN, FEJGHKDKIIL);
	}

	static ::System::String* GAMHNFMAIHD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_GAMHNFMAIHD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::String* IAEDPCJHHAP(::KEDHFCOCDEL& AKLDAPPMNEC)
	{
		return ((::System::String*(*)(::KEDHFCOCDEL&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_IAEDPCJHHAP_OFFSET))(AKLDAPPMNEC);
	}

	static ::System::Boolean ACDAJAILKCO(::System::String* FKEPPDPPMPJ, ::System::String* FCOMBHDLFGA, ::KEDHFCOCDEL& AKLDAPPMNEC, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*, ::KEDHFCOCDEL&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_ACDAJAILKCO_OFFSET))(FKEPPDPPMPJ, FCOMBHDLFGA, AKLDAPPMNEC, KDALEONACGC);
	}

	static ::System::Boolean JBOOHFGGIHD(::System::String* FKEPIAEBICL, ::MoleMole::Config::ConfigInteractionFanCylinder& KDGLIEKCDJB, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigInteractionFanCylinder&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_JBOOHFGGIHD_OFFSET))(FKEPIAEBICL, KDGLIEKCDJB, KDALEONACGC);
	}

	static ::System::Boolean FPBDJMMBLKE(::MBHPFGMCMAE& OEMONLCGPBC, ::LMLJBKCLMHA& DLPBGGNEOEN, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::MBHPFGMCMAE&, ::LMLJBKCLMHA&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_FPBDJMMBLKE_OFFSET))(OEMONLCGPBC, DLPBGGNEOEN, KDALEONACGC);
	}

	static ::System::String* PNCPEBMMKEL(::MoleMole::Config::ConfigInteractionFanCylinder& KDGLIEKCDJB)
	{
		return ((::System::String*(*)(::MoleMole::Config::ConfigInteractionFanCylinder&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_PNCPEBMMKEL_OFFSET))(KDGLIEKCDJB);
	}

	static ::MBHPFGMCMAE EANAOEFODOE(::LMLJBKCLMHA& LIKNGJECCJA)
	{
		return ((::MBHPFGMCMAE(*)(::LMLJBKCLMHA&))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_EANAOEFODOE_OFFSET))(LIKNGJECCJA);
	}

	static ::System::String* LGMAJKDLNNG(::OGDDNNELGJF POLJBJCNJBD)
	{
		return ((::System::String*(*)(::OGDDNNELGJF))((::PBYTE)hIl2Cpp + IAMBFBAJIOJ_LGMAJKDLNNG_OFFSET))(POLJBJCNJBD);
	}
};
