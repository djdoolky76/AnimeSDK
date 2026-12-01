#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace MoleMole::Cameras { class VNoiseSettings; }
namespace MoleMole::Config { class ConfigCameraNoise; }
namespace UnityEngine { class AnimationCurve; }

#define LIIFLCNAGDP_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x13F425C0)
#define LIIFLCNAGDP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F42460)

inline static constexpr unsigned int LIIFLCNAGDP_TypeDefinitionIndex = 92640;

class LIIFLCNAGDP : public ::IDOJODJJBEC
{
public:
	::UnityEngine::AnimationCurve* MOFGIGNBHDD; // 0x20
	::MoleMole::Cameras::VNoiseSettings* IMHAKGOFIHA; // 0x28
	::MoleMole::Config::ConfigCameraNoise* MNNMDIDKCCE; // 0x30
	::System::Single APGGNMOCJNL; // 0x38
	::UnityEngine::Vector3 EMIGOMPCMCO; // 0x3C
	::System::Single LOLPGDLFLEC; // 0x48
	::System::Single MJOOJEBPKKH; // 0x4C

	::System::Void _ctor(::MoleMole::Config::ConfigCameraNoise* LNBIJDEIHJB, ::System::Single GLOLAKOBCCP, ::System::Single CBCMJBGBCKG, ::UnityEngine::AnimationCurve* KHCHPNGKMON)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraNoise*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LIIFLCNAGDP__CTOR_OFFSET))(this, LNBIJDEIHJB, GLOLAKOBCCP, CBCMJBGBCKG, KHCHPNGKMON);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + LIIFLCNAGDP_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}
};
