#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace UnityEngine { class AnimationCurve; }

#define FNPGDCAOAKK_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1C7C1660)
#define FNPGDCAOAKK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C7C15B0)
#define FNPGDCAOAKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C1510)

inline static constexpr unsigned int FNPGDCAOAKK_TypeDefinitionIndex = 75666;

class FNPGDCAOAKK : public ::IDOJODJJBEC
{
public:
	::UnityEngine::AnimationCurve* EJBLHKLKBOO; // 0x20
	::System::Single NFKJMFFPKOC; // 0x28
	::System::Single JEPFHLOCJOH; // 0x2C
	::System::Single JGJGOHIJJKP; // 0x30
	::System::Single ADEMDIFKFIJ; // 0x34
	::System::Single JBJDPHODLBO; // 0x38
	::System::Single OHHGLOCLFEC; // 0x3C
	::System::Boolean IDPCMBJCHLI; // 0x40
	::System::Byte _padding0[0x3];
	::System::Single FEEAEJAPNKP; // 0x44
	::System::Int32 ALLDHBMICLL; // 0x48
	::System::Single AKJLECFKICC; // 0x4C
	::System::Single OLOPCCMBBLJ; // 0x50

	::System::Void _ctor(::System::Single ILMEBFGJMBN, ::System::Single MFEFBFPMPHL, ::System::Boolean LGEKACGIFBH, ::UnityEngine::AnimationCurve* DPKADLMPHML, ::System::Single ONBEBJOPIOO, ::System::Single KLMNEDIEOKE, ::System::Single IILGHCBIDCE, ::System::Single JDLCEOOAAII, ::System::Single PAMNPMDLNLB, ::System::Single EDEHFPLOJGK, ::System::Single PLKLFJPFBNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FNPGDCAOAKK__CTOR_OFFSET))(this, ILMEBFGJMBN, MFEFBFPMPHL, LGEKACGIFBH, DPKADLMPHML, ONBEBJOPIOO, KLMNEDIEOKE, IILGHCBIDCE, JDLCEOOAAII, PAMNPMDLNLB, EDEHFPLOJGK, PLKLFJPFBNE);
	}

	::System::Void _ctor_1(::System::Single ILMEBFGJMBN, ::System::Single MFEFBFPMPHL, ::System::Boolean LGEKACGIFBH, ::UnityEngine::AnimationCurve* DPKADLMPHML, ::System::Single ONBEBJOPIOO, ::System::Single KLMNEDIEOKE, ::System::Single IILGHCBIDCE, ::System::Single JDLCEOOAAII, ::System::Single PAMNPMDLNLB, ::System::Single EDEHFPLOJGK, ::System::Single PLKLFJPFBNE, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FNPGDCAOAKK__CTOR_1_OFFSET))(this, ILMEBFGJMBN, MFEFBFPMPHL, LGEKACGIFBH, DPKADLMPHML, ONBEBJOPIOO, KLMNEDIEOKE, IILGHCBIDCE, JDLCEOOAAII, PAMNPMDLNLB, EDEHFPLOJGK, PLKLFJPFBNE, IHHPJBEJBEE);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FNPGDCAOAKK_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}
};
