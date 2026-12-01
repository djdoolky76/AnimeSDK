#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EHPOCBHPOFF_ADIOCONHABN.h"
#include "unitysdk/EHPOCBHPOFF_CBDEKMMBNLL.h"
#include "unitysdk/EHPOCBHPOFF_KHNBDLLJJLA.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define EHPOCBHPOFF_AHFOGPFBMMG_OFFSET UNITYSDK_OFFSET(0x17CEC5F0)
#define EHPOCBHPOFF_DPKCGNOOJDL_OFFSET UNITYSDK_OFFSET(0x17CEC9A0)
#define EHPOCBHPOFF_FKMKOBMPNKK_OFFSET UNITYSDK_OFFSET(0x17CED2B0)
#define EHPOCBHPOFF_HLFEAMHGDCI_OFFSET UNITYSDK_OFFSET(0x17CEC340)
#define EHPOCBHPOFF_HPCOICJJOFE_1_OFFSET UNITYSDK_OFFSET(0x17CED180)
#define EHPOCBHPOFF_HPCOICJJOFE_OFFSET UNITYSDK_OFFSET(0x17CECE80)
#define EHPOCBHPOFF_IBOPGHLFOKL_OFFSET UNITYSDK_OFFSET(0x17CECA80)
#define EHPOCBHPOFF_IHCLIFIGBKN_OFFSET UNITYSDK_OFFSET(0x17CEC940)
#define EHPOCBHPOFF_KDDJKLCOCON_OFFSET UNITYSDK_OFFSET(0x17CECFF0)
#define EHPOCBHPOFF_MDIFDIDFHLG_OFFSET UNITYSDK_OFFSET(0x17CEC580)
#define EHPOCBHPOFF_OKCJHHDOKLK_OFFSET UNITYSDK_OFFSET(0x17CECC10)

inline static constexpr unsigned int EHPOCBHPOFF_TypeDefinitionIndex = 45051;

class EHPOCBHPOFF : public ::System::Object
{
public:
	static ::EHPOCBHPOFF_CBDEKMMBNLL HLFEAMHGDCI(::EHPOCBHPOFF_ADIOCONHABN FKHELPMBCBJ)
	{
		return ((::EHPOCBHPOFF_CBDEKMMBNLL(*)(::EHPOCBHPOFF_ADIOCONHABN))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_HLFEAMHGDCI_OFFSET))(FKHELPMBCBJ);
	}

	static ::System::Single AHFOGPFBMMG(::System::Double EBPDMIAACEC, ::System::Double IMFPFJMFGHC, ::System::Single DFHGAPDENDG, ::System::Single PLPFKOLCJPF, ::UnityEngine::AnimationCurve* FEEFCONBMFP, ::UnityEngine::AnimationCurve* JHLEOFMGGJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Double, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_AHFOGPFBMMG_OFFSET))(EBPDMIAACEC, IMFPFJMFGHC, DFHGAPDENDG, PLPFKOLCJPF, FEEFCONBMFP, JHLEOFMGGJP);
	}

	static ::System::Single DPKCGNOOJDL(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single DFIICEFONJO, ::System::Boolean BLMDBKLEIFP)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_DPKCGNOOJDL_OFFSET))(KGODOGFKCCK, DFIICEFONJO, BLMDBKLEIFP);
	}

	static ::System::Double IHCLIFIGBKN(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_IHCLIFIGBKN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single IBOPGHLFOKL(::System::Double EBPDMIAACEC, ::System::Double IMFPFJMFGHC, ::System::Single FMFPEOPDKDK, ::System::Boolean EBPGGGJGCCO, ::System::Single DFHGAPDENDG, ::System::Single PLPFKOLCJPF, ::UnityEngine::AnimationCurve* FEEFCONBMFP, ::UnityEngine::AnimationCurve* JHLEOFMGGJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Double, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_IBOPGHLFOKL_OFFSET))(EBPDMIAACEC, IMFPFJMFGHC, FMFPEOPDKDK, EBPGGGJGCCO, DFHGAPDENDG, PLPFKOLCJPF, FEEFCONBMFP, JHLEOFMGGJP);
	}

	static ::System::Single OKCJHHDOKLK(::System::Double EBPDMIAACEC, ::System::Double IMFPFJMFGHC, ::System::Single DFHGAPDENDG, ::System::Single PLPFKOLCJPF)
	{
		return ((::System::Single(*)(::System::Double, ::System::Double, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_OKCJHHDOKLK_OFFSET))(EBPDMIAACEC, IMFPFJMFGHC, DFHGAPDENDG, PLPFKOLCJPF);
	}

	static ::System::Single HPCOICJJOFE(::System::Double EBPDMIAACEC, ::System::Double IMFPFJMFGHC, ::System::Single CMBGLCIHFAN, ::System::Single FDGGLBEDPKH, ::System::Boolean EBPGGGJGCCO, ::System::Single DFHGAPDENDG, ::System::Single PLPFKOLCJPF, ::UnityEngine::AnimationCurve* FEEFCONBMFP, ::UnityEngine::AnimationCurve* JHLEOFMGGJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Double, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_HPCOICJJOFE_OFFSET))(EBPDMIAACEC, IMFPFJMFGHC, CMBGLCIHFAN, FDGGLBEDPKH, EBPGGGJGCCO, DFHGAPDENDG, PLPFKOLCJPF, FEEFCONBMFP, JHLEOFMGGJP);
	}

	static ::EHPOCBHPOFF_KHNBDLLJJLA FKMKOBMPNKK(::EHPOCBHPOFF_ADIOCONHABN FKHELPMBCBJ, ::System::Boolean FEMGFEGMDPJ, ::System::String* AGKLFNLOCHN, ::System::Single CMBGLCIHFAN, ::System::Boolean FHBMOLLOCLA, ::System::Boolean CECNLOJKLJH, ::System::Single FMFPEOPDKDK, ::System::Single GCPJAPHDNIG, ::System::Single IOJLBODDEDA)
	{
		return ((::EHPOCBHPOFF_KHNBDLLJJLA(*)(::EHPOCBHPOFF_ADIOCONHABN, ::System::Boolean, ::System::String*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_FKMKOBMPNKK_OFFSET))(FKHELPMBCBJ, FEMGFEGMDPJ, AGKLFNLOCHN, CMBGLCIHFAN, FHBMOLLOCLA, CECNLOJKLJH, FMFPEOPDKDK, GCPJAPHDNIG, IOJLBODDEDA);
	}

	static ::System::Single HPCOICJJOFE_1(::System::Single CMBGLCIHFAN, ::System::Single DAHLIJCKGDC)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_HPCOICJJOFE_1_OFFSET))(CMBGLCIHFAN, DAHLIJCKGDC);
	}

	static ::System::Single KDDJKLCOCON(::System::Double EBPDMIAACEC, ::System::Double IMFPFJMFGHC, ::System::Single FDGGLBEDPKH, ::System::Boolean EBPGGGJGCCO, ::System::Single DFHGAPDENDG, ::System::Single PLPFKOLCJPF, ::UnityEngine::AnimationCurve* FEEFCONBMFP, ::UnityEngine::AnimationCurve* JHLEOFMGGJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Double, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_KDDJKLCOCON_OFFSET))(EBPDMIAACEC, IMFPFJMFGHC, FDGGLBEDPKH, EBPGGGJGCCO, DFHGAPDENDG, PLPFKOLCJPF, FEEFCONBMFP, JHLEOFMGGJP);
	}

	static ::System::Boolean MDIFDIDFHLG(::System::Single KGDEGHFCJMN, ::System::Single MMOPOJFIOJK)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHPOCBHPOFF_MDIFDIDFHLG_OFFSET))(KGDEGHFCJMN, MMOPOJFIOJK);
	}
};
